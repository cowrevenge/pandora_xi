"""THE CALLEES ANSWER, for units of ours.

In a quarter of the states the harness answers a unit's direct callees with an invented value instead of running them
(vendor cowdiff.c, stategen 4). Without those states a function whose callee crashes in a world nobody set up has no
clean state at all, and a branch on a callee's answer is only ever seen one way: the vendor proved 1007e2c0 on 100
clean states where our row had none in 2,000. Our rows went without (DOORTAG) because our calls passed no seam.

They pass one now. A reference stub, and pnx_gcall to a fixed address, raise `pnx_direct` right before the call; the
harness answers that one call on side B as cow_stub_call answered it on side A (see harness()).
"""
import re

import pnx_argwords

_SIG = 'static int auto_stub(Guest* g, uint32_t target)\n{\n'
_OLD = ('    for (unsigned k = 0; k < 4u; ++k)\n'
        '        h = (h ^ rd32(g->esp + 4u + 4u * k)) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;\n')
_POP = '    s.pop = g_row_stubs[i + 1u];\n    s.nargs = -1;\n'
_REG = '    g->ecx = auto_word(mix64(&h));\n    g->edx = auto_word(mix64(&h));\n'
_REC = '''static struct { uint32_t target, used, w[8]; uint64_t h; } pnx_rec[1024];   /* what side A was answered */
static unsigned pnx_rec_n, pnx_rec_used;
static uint64_t pnx_rec_seed;
static int pnx_side_b;
'''
_PIN = ('static int cow_pinned_stub(Guest* g, uint32_t target)\n{\n'
        '    if (!g_active_pin || g_active_pin->nstub <= 0)\n        return 0;\n')
_END = ('            return cow_answer_stub(g, (const Stub*)&g_active_pin->stub[i]);\n    return 0;\n}\n')


_RUN = 'static void run_side(GuestFn fn, Guest* g, Outcome* o)\n{\n    memset(o, 0, sizeof(*o));\n'
_SEH = '                  ? (o->faulted = (int)GetExceptionCode(), EXCEPTION_EXECUTE_HANDLER)\n'


def same_crash(t):
    """SAME CRASH (vendor judge 14) for native code: where side B faulted comes from the processor.

    The harness compares the address each side faulted on, and learns it from the memory helpers of the vendor's text.
    Our code reads and writes memory as C does, so side B had no address, no crash of ours was ever the same crash,
    and the blocks only such states reach stayed unseen (100a9dd0: the vendor's text 13 of 13 blocks, ours 10)."""
    if t.count(_RUN) != 1 or t.count(_SEH) != 1:
        return t
    t = t.replace(_RUN, '''static int pnx_fault_at(unsigned long code, const void* info)
{
    /* EXCEPTION_POINTERS, 32-bit: its first word is the record {code, flags, next, where, n, info[0], info[1]}; for an
       access violation info[1] is the address that could not be reached (windows.h is kept out of this file) */
    const uint32_t* const r = info ? *(const uint32_t* const*)info : NULL;
    if (g_logging_b && r && code == (unsigned long)COW_EX_ACCESS_VIOLATION && r[4] >= 2u)
        g_last_acc[1] = r[6];
    return 1;
}

''' + _RUN)
    return t.replace(_SEH, '                  ? (o->faulted = (int)GetExceptionCode(), pnx_fault_at(GetExceptionCode(), GetExceptionInformation()), EXCEPTION_EXECUTE_HANDLER)\n')


def harness(t):
    """The harness text with side B's half of the answers; the text unchanged when it is not the one we know."""
    if any(t.count(x) != 1 for x in (_SIG, _OLD, _POP, _PIN, _END, _REG)):
        return t
    t = t.replace(_PIN, 'int pnx_direct;   /* tools/pnx_answers.py: the next call is one side A makes through cow_stub_call */\n'
                        'static int pnx_answer_b(Guest* g, uint32_t target);\n'
                        'static int cow_pinned_stub(Guest* g, uint32_t target)\n{\n'
                        '    const int direct = pnx_direct;\n    pnx_direct = 0;\n'
                        '    if (!g_active_pin || g_active_pin->nstub <= 0)\n'
                        '        return direct ? pnx_answer_b(g, target) : 0;\n')
    t = t.replace(_END, _END.replace('    return 0;\n', '    return direct ? pnx_answer_b(g, target) : 0;\n'))
    # What side A is answered is the vendor's own answer, made from the four words the original has on its stack, so
    # every state is the state the vendor proved the function with (its kept states are such states). Side B is given
    # the answer side A got for the same callee and the same argument words; the words past the arguments are not ours.
    t = t.replace(_SIG, _REC + _SIG)
    t = t.replace(_OLD, '''    {
        const unsigned v = g_row_stubs[i + 1u], n = v >> 16;
        uint32_t w[8];
        unsigned k;
        for (k = 0; k < 8u; ++k)
        {
            w[k] = k < n ? rd32(g->esp + 4u + 4u * k) : 0u;
            if (w[k] >= STACK_FLOOR && w[k] < g_sp0)
                w[k] = 0x57AC0000u;   /* a local variable: its address is the compiler's choice */
        }
        if (!pnx_side_b)
        {
            for (k = 0; k < 4u; ++k)
                h = (h ^ rd32(g->esp + 4u + 4u * k)) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;
            if (pnx_rec_seed != g_auto_seed || pnx_rec_used)
                pnx_rec_n = 0, pnx_rec_used = 0, pnx_rec_seed = g_auto_seed;
            if (pnx_rec_n < 1024u)
            {
                pnx_rec[pnx_rec_n].target = target;
                pnx_rec[pnx_rec_n].h = h;
                pnx_rec[pnx_rec_n].used = 0;
                memcpy(pnx_rec[pnx_rec_n++].w, w, sizeof w);
            }
        }
        else
        {
            unsigned at = 1024u, any = 1024u, j;
            if (pnx_rec_seed == g_auto_seed)
                for (k = 0; k < pnx_rec_n && at == 1024u; ++k)
                    if (!pnx_rec[k].used && pnx_rec[k].target == target)
                    {
                        if (any == 1024u)
                            any = k;
                        for (j = 0; j < 8u && (pnx_rec[k].w[j] == w[j] || w[j] == 0xDEADA26Eu); ++j) {}
                        if (j == 8u)
                            at = k;
                    }
            pnx_rec_used = 1;
            if (at == 1024u)
                at = any;
            if (at < 1024u)
                pnx_rec[at].used = 1, h = pnx_rec[at].h;
            else
                for (k = 0; k < 8u; ++k)
                    h = (h ^ w[k]) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;
        }
    }
''')
    # a register our callee does not hand back is one it leaves alone
    t = t.replace(_REG, '    {\n        const uint32_t c = auto_word(mix64(&h)), d = auto_word(mix64(&h));\n'
                        '        if (!(g_row_stubs[i + 1u] >> 12 & 4u)) g->ecx = c;\n'
                        '        if (!(g_row_stubs[i + 1u] >> 12 & 8u)) g->edx = d;\n    }\n')
    a = t.index('/* what tools/cow/cowdiff.py rewrites a stubbed')
    t = t[:a] + '''static int pnx_answer_b(Guest* g, uint32_t target)
{
    int r;
    pnx_side_b = 1;
    r = auto_stub(g, target);
    pnx_side_b = 0;
    return r;
}

''' + t[a:]
    return t.replace(_POP, '    s.pop = g_row_stubs[i + 1u] & 0xFFFu;\n'
                           '    if ((g_row_stubs[i + 1u] >> 12 & 3u) == 1u) s.eax &= 0xFFu;\n'
                           '    if ((g_row_stubs[i + 1u] >> 12 & 3u) == 2u) s.eax &= 0xFFFFu;\n'
                           '    if ((g_row_stubs[i + 1u] >> 12 & 3u) == 3u) s.eax = 0u;   /* our callee is a void function */\n'
                           '    s.nargs = (int)(g_row_stubs[i + 1u] >> 16);\n')


def _result(text, c):
    """What the unit gets back from callee `c`: 0 all of eax, 1 its low byte, 2 its low word (+4: not ecx, +8: not edx), None nothing: our callee
    is a void function there, and eax is 0 on both sides."""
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


def install(judge2, vendor, unread=None, doors=None):
    """The row's list says how many argument words each callee has (high half of the pop word)."""
    if getattr(judge2, '_pnx_answers', None):
        return
    old = judge2.stub_list

    def stub_list(index, entry, unit_text=''):
        out = []
        m = re.search(r'/\* run for real on both sides: ([0-9a-f ]+) \*/', unit_text or '')
        real = set(m.group(1).split()) if m else set()
        for c, pop in old(index, entry, unit_text):
            if real and ('%08x' % c in real or (doors or {}).get('%08x' % c) in real):
                continue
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
            if pop < 0x1000 and (n or 0) < 64:
                out.append((c, pop | (3 if k is None else k) << 12 | (n or 0) << 16))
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


def block_entry(shim, entry, caller, lift):
    """BLOCK ENTRY (vendor judge 14): a pinned state may start at a block in the middle of the function. The harness
    does that only for a unit that brings `cow_entry_fix_<entry>`, the vendor's rule for what has to agree there. Our
    units know where to go on (pnx_entry) and never brought the rule, so those states were skipped and the blocks they
    reach stayed unseen: silver or weak for a unit the vendor has at all of its blocks."""
    name = 'int cow_entry_fix_%s(Guest* g, uint32_t at)' % entry
    if name in shim or 'pnx_entry' not in (caller or '') or 'cow_entry_at' not in shim or name not in (lift or ''):
        return shim
    i = lift.index(name)
    j = lift.find('\n}\n', i)
    if j < 0:
        return shim
    return shim + '\n#ifdef COW_BLOCK_ENTRY\n' + lift[i:j + 3] + '#endif\n'


def real_note(real):
    """Callees without a reference stub are called by their own name and pass no seam: they run for real on both sides.
    The others are answered all the same."""
    return '\n/* run for real on both sides: %s */\n' % ' '.join(real) if real else ''
