"""THE CALLEES ANSWER, for units of ours.

In a quarter of the states the harness answers a unit's direct callees with an invented value instead of running them
(vendor cowdiff.c, stategen 4). Without those states a function whose callee crashes in a world nobody set up has no
clean state at all, and a branch on a callee's answer is only ever seen one way: the vendor proved 1007e2c0 on 100
clean states where our row had none in 2,000. Our rows went without (DOORTAG) because our calls passed no seam.

They pass one now. A reference stub, and pnx_gcall to a fixed address, raise `pnx_direct` right before the call; the
harness answers that one call on side B exactly as cow_stub_call answers it on side A. The answer is made from the
state, the callee and the callee's REAL argument words. The vendor hashes four words off the stack, and the ones
above the arguments are whatever the original's compiler left there. The count is what the unit's own reference stub
hands over; a callee whose count nobody knows runs for real on both sides.
"""
import re

import pnx_argwords

_SIG = 'static int auto_stub(Guest* g, uint32_t target)\n{\n'
_OLD = ('    for (unsigned k = 0; k < 4u; ++k)\n'
        '        h = (h ^ rd32(g->esp + 4u + 4u * k)) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;\n')
_POP = '    s.pop = g_row_stubs[i + 1u];\n    s.nargs = -1;\n'
_REG = '    g->ecx = auto_word(mix64(&h));\n    g->edx = auto_word(mix64(&h));\n'
_PIN = ('static int cow_pinned_stub(Guest* g, uint32_t target)\n{\n'
        '    if (!g_active_pin || g_active_pin->nstub <= 0)\n        return 0;\n')
_END = ('            return cow_answer_stub(g, (const Stub*)&g_active_pin->stub[i]);\n    return 0;\n}\n')


def harness(t):
    """The harness text with side B's half of the answers; the text unchanged when it is not the one we know."""
    if any(t.count(x) != 1 for x in (_SIG, _OLD, _POP, _PIN, _END, _REG)):
        return t
    t = t.replace(_PIN, 'int pnx_direct;   /* tools/pnx_answers.py: the next call is one side A makes through cow_stub_call */\n'
                        'static int auto_stub(Guest* g, uint32_t target);\n'
                        'static int cow_pinned_stub(Guest* g, uint32_t target)\n{\n'
                        '    const int direct = pnx_direct;\n    pnx_direct = 0;\n'
                        '    if (!g_active_pin || g_active_pin->nstub <= 0)\n'
                        '        return direct ? auto_stub(g, target) : 0;\n')
    t = t.replace(_END, _END.replace('    return 0;\n', '    return direct ? auto_stub(g, target) : 0;\n'))
    t = t.replace(_OLD, '    {\n        const unsigned v = g_row_stubs[i + 1u], n = (v >> 16) ? (v >> 16) - 1u : 4u;\n'
                        '        for (unsigned k = 0; k < n && k < 8u; ++k)\n        {\n'
                        '            uint32_t w = rd32(g->esp + 4u + 4u * k);\n'
                        '            if (w >= STACK_FLOOR && w < g_sp0)\n'
                        '                w = 0x57AC0000u;   /* a local variable: its address is the compiler\'s choice */\n'
                        '            h = (h ^ w) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;\n        }\n    }\n')
    # a register our callee does not hand back is one it leaves alone
    t = t.replace(_REG, '    {\n        const uint32_t c = auto_word(mix64(&h)), d = auto_word(mix64(&h));\n'
                        '        if (!(g_row_stubs[i + 1u] >> 12 & 4u)) g->ecx = c;\n'
                        '        if (!(g_row_stubs[i + 1u] >> 12 & 8u)) g->edx = d;\n    }\n')
    return t.replace(_POP, '    s.pop = g_row_stubs[i + 1u] & 0xFFFu;\n'
                           '    if ((g_row_stubs[i + 1u] >> 12 & 3u) == 1u) s.eax &= 0xFFu;\n'
                           '    if ((g_row_stubs[i + 1u] >> 12 & 3u) == 2u) s.eax &= 0xFFFFu;\n'
                           '    s.nargs = (g_row_stubs[i + 1u] >> 16) ? (int)(g_row_stubs[i + 1u] >> 16) - 1 : -1;\n')


def _result(text, c):
    """What the unit gets back from callee `c`: 0 all of eax, 1 its low byte, 2 its low word (+4: not ecx, +8: not edx), None nothing (our callee
    is a void function there, so an invented eax would reach side A's caller only, and it runs for real)."""
    i = text.find('COW_IMG(0x%08xu)' % c)
    if i < 0:
        return 0
    e = text.find('\n}', i)
    f = text[i:e]
    keep = (0 if '= g->ecx;' in f else 4) | (0 if '= g->edx;' in f or '(unsigned __int64)g->edx' in f else 8)
    if re.search(r'\*out_eax = g->eax;', f):
        return keep
    m = re.search(r'return \((uint8_t|int8_t|char|signed char|unsigned char|bool|_Bool|uint16_t|int16_t|short|unsigned short)\)', f)
    if m:
        return keep | (2 if '16' in m.group(1) or 'short' in m.group(1) else 1)
    return None if re.search(r'(?m)^    return;', f) else keep


_LEAD = {'cdecl': 0, 'stdcall': 0, 'thiscall': 1, 'thiscall_cdecl': 1, 'fastcall': 2, 'call_regs': 4}


def _args(t):
    out, d, cur = [], 0, ''
    for ch in t:
        if ch == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
            continue
        d += ch == '('
        d -= ch == ')'
        if d < 0:
            break
        cur += ch
    return out + [cur.strip()]


def install(judge2, vendor, unread=None):
    """The row's list says how many argument words each callee has (high half of the pop word)."""
    if getattr(judge2, '_pnx_answers', None):
        return
    old = judge2.stub_list

    def stub_list(index, entry, unit_text=''):
        out = []
        for c, pop in old(index, entry, unit_text):
            m = re.search(r'cow_(cdecl|stdcall|thiscall|thiscall_cdecl|fastcall|call_regs)\(g, COW_IMG\(0x%08xu\), ([^;]*);' % c,
                          unit_text or '')
            n = pop // 4 if pop else None
            if n is None and m:                       # the words the reference stub of this unit hands over
                q = _LEAD[m.group(1)]
                f = _args(m.group(2))
                n = int(f[q].rstrip('u'), 0) if len(f) > q and re.fullmatch(r'(?:0x)?[0-9a-fA-F]+u?', f[q]) else None
            if n is None:
                n = pnx_argwords.words(vendor, '%08x' % c)
            k = _result(unit_text or '', c)
            if k is not None and not k & 3 and (unread or (lambda e: None))('%08x' % c):
                b = unread('%08x' % c)[0]         # a bool or a char function: its real answers are small numbers
                k |= 1 if b == 0xFFFFFF00 else 2 if b == 0xFFFF0000 else 0
            if n is not None and k is not None and pop < 0x1000 and n < 64:
                out.append((c, pop | k << 12 | (n + 1) << 16))
        return out
    judge2.stub_list = stub_list
    judge2._pnx_answers = True


def raised(stub):
    """A reference stub that says: this is a direct call."""
    return re.sub(r'(?m)^(    (?:uint32_t pnx_ref_r = )?cow_(?:cdecl|stdcall|thiscall|thiscall_cdecl|fastcall|call_regs)\(g, COW_IMG\()',
                  r'    pnx_direct = 1;\n\1', stub)


def eax_back(shim):
    """A void unit that hands eax back through out_eax: the shim's own `0u` is not what it returned."""
    m = re.search(r'uint32_t r = \(\w+\([^;]*\), 0u\);', shim)
    if not m or not re.search(r'\n    g->eax = out_eax_v;\n', shim[m.end():]):
        return shim
    return shim[:m.end()] + re.sub(r'(?m)^    return r;', '    return out_eax_v;', shim[m.end():], count=1)
