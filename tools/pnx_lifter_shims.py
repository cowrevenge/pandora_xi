"""One wrapper for every unit that was written again from the vendor's own lifter.

The stored shims were written per unit for the OLD text: some read the unit's return value as "the tail call was taken",
some run a part of the epilogue themselves, some expect the unit to leave through a seam. The units written from the
lifter all follow one convention: parameters are the registers and argument words the entry finds, out_<reg> cells carry
registers back, the C return value is eax, a tail call is a plain call. So their shim is one text, made here from
notes/lifter_shims.json: for each unit the names of its parameters in order, what each one is, and the bytes its `ret`
takes off. A unit whose installed header does not have exactly those parameters keeps the shim it had.
"""
import json
import os
import re

_SPEC = None


def _spec(root):
    global _SPEC
    if _SPEC is None:
        try:
            with open(os.path.join(root, 'notes', 'lifter_shims.json'), encoding='utf-8') as fh:
                _SPEC = json.load(fh)
        except (OSError, ValueError):
            _SPEC = {}
    return _SPEC


def params(header, name):
    """(names of the parameters, returns something) of the prototype of `name`, or None."""
    m = re.search(r'(?m)^([A-Za-z_][\w \*]*?)\b%s\(([^;{]*)\);' % re.escape(name), re.sub(r'/\*.*?\*/|//[^\n]*', '', header, flags=re.S))
    if not m:
        return None
    ps = [re.search(r'(\w+)\s*(?:\[\w*\])?\s*$', p) for p in m.group(2).split(',')] if m.group(2).strip() not in ('', 'void') else []
    if None in ps:
        return None
    return [p.group(1) for p in ps], m.group(1).split()[-1:] != ['void']


def text(root, entry, base, header):
    """The shim of `entry`, or None: the unit is not one of these, or its header says something else."""
    s = _spec(root).get(entry)
    if not s or not header:
        return None
    got = params(header, s['name'])
    if got is None or got[1] != bool(s['ret']):
        return None
    mine = [p[0] for p in s['params']]
    if got[0] != mine:
        # a true 64-bit unit has no use for the guest stack pointer: its door macro still takes every parameter
        m = re.search(r'(?m)^#define %s\(([^)]*)\)' % re.escape(s['name']), header)
        it = iter(mine)
        if not m or len(m.group(1).split(',')) != len(mine) or not all(n in it for n in got[0]):
            return None
    d, a, post, x87, ent = [], [], [], False, False
    ent0 = any(p[1] == 'entry' for p in s['params'])
    if ent0:
        d.append('const uint32_t sp0_ = COW_ENTRY_SP0(g);')
    for i, (_n, k, x) in enumerate(s['params']):
        n = 'p%d_' % i
        if k == 'st':
            a.append('pnx_st_v')
            x87 = True
        elif k == 'top':
            a.append('&pnx_top_v')
            x87 = True
        elif k == 'entry':
            a.append('pnx_entry')
            ent = True
        elif k == 'out':
            d.append('uint32_t out_%s_v = g->%s;' % (x, x))
            a.append('&out_%s_v' % x)
            post.append('g->%s = out_%s_v;' % (x, x))
        else:
            # entered at a block, g->esp is somewhere inside the frame: the words are counted from where the function began
            v = 'sp0_' if x == 'esp' and ent0 else 'g->%s' % x if k[0] == 'r' else 'rd32(%s + 0x%xu)' % ('sp0_' if ent0 else 'g->esp', x)
            if k[1:] == 'f':
                d.append('float const %s = cow_bits2f(%s);' % (n, v))
            elif k[1:] == 'p':
                d.append('void * const %s = XI_PTR(void *, %s);' % (n, v))
            else:
                d.append('uint32_t const %s = %s;' % (n, v))
            a.append(n)
    r = s['ret']
    o = ['/* generated shim: Guest marshalling around our native body, one form for every unit written from the lifter */',
         '#include "cow.h"', '#include "cow_call.h"', '#include "cow_rise.h"', '#include "%s"' % base, '',
         'extern Guest *pnx_gcall_guest;', '%s cow_fn_%s(Guest* g)' % ('uint32_t' if r else 'void', entry), '{']
    if ent:
        o += ['#ifdef COW_BLOCK_ENTRY', '    const uint32_t pnx_entry = cow_entry_at;', '#else',
              '    const uint32_t pnx_entry = 0u;', '#endif']
    if x87:
        o += ['    double pnx_st_v[8];', '    unsigned pnx_top_v = g->top;',
              '    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];']
    o += ['    ' + z for z in d]
    o += ['    Guest *const pnx_gcall_prev = pnx_gcall_guest;', '    pnx_gcall_guest = g;',
          '    %s%s(%s);' % ('const uint32_t r = (uint32_t)' if r else '', s['name'], ', '.join(a)),
          '    pnx_gcall_guest = pnx_gcall_prev;']
    if x87:
        o += ['    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];', '    g->top = pnx_top_v;']
    o += ['    ' + z for z in post] + (['    return r;'] if r else []) + ['}', '', '/* COW_ADAPTER BEGIN */',
          'void cow_adapter_%s(Guest* g)' % entry, '{',
          '    const uint32_t sp0 = COW_ENTRY_SP0(g);' if ent else '    const uint32_t sp0 = g->esp;',
          *(['    extern uint32_t pnx_gcall_popped;', '    pnx_gcall_popped = %du;   /* a way out that is no jump through a pointer */' % s['pops']] if s.get('ptail') else []),
          '    %scow_fn_%s(g);' % ('const uint32_t r = ' if r else '', entry), '    g->esp = sp0;',
          '    rt_return(g, %s, %s);' % ('r' if r else 'g->eax', 'pnx_gcall_popped' if s.get('ptail') else '%du' % s['pops']), '}', '/* COW_ADAPTER END */', '']
    return '\n'.join(o)
