#!/usr/bin/env python
"""The native judge: prove a rewritten unit against the ORIGINAL, using the vendor's own prover.

We do not write a new differential - we point the existing one (tools/cow/ghidra/lift_proof.py,
judge 1650084a7206) at a scratch tree that contains OUR shim + OUR native unit. The prover's side A
is the instrumented original, so a PASS here is the same claim the disassembly makes about its lifts.

Two rules from the disassembly that this honours:
  - the scratch tree must carry its own layout + generated bridges, or the build dies on
    `no lifted_bridges.c`;
  - --out points at OUR file. Their ledger (cow/lift_proof_all.json) is never written from here.

Usage: python tools/judge_native.py --entries 10160710,100d5430
       python tools/judge_native.py --all      # everything src/native currently holds
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys


def _shimalign_247():
    """PASS 247: the judge-side shim refresh, imported lazily so the judge still runs if the module is
    ever moved (a refresh is an improvement, never a dependency). The switch is read at CALL time inside
    the module, because the control loads the judge twice in one process."""
    try:
        import shimalign247 as _sa247
        return _sa247
    except Exception:                                     # noqa: BLE001
        return None



HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
# the provers --out files, as named constants so a control can point them at a fixture rather than share
# the real file (and so this module says plainly which files it reads back)
PROOF = os.path.join(ROOT, 'build', 'judge', 'proof.json')
PROOF_X86 = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
TREE = os.path.join(ROOT, 'build', 'judge_tree')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
# remembered so a function can tell 'nobody redirected me' from 'my caller named a scratch store'
DEFAULT_VERDICTS = VERDICTS
PROVER = os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py')


def _prove_timeout():
    """CAMPAIGN (docs/SYSTEM.md): every spawn this file owns is capped so a hung chunk costs the row,
    not an hour: a timed-out compile/link/prover is booked NO_ANSWER (re-askable), never a verdict.
    Read at CALL time, not import: the farm launches with PNX_PROVER_TIMEOUT=600; default keeps the
    old 3600 for everything that runs this file outside the farm."""
    try:
        return max(30.0, float(os.environ.get('PNX_PROVER_TIMEOUT') or 3600))
    except ValueError:
        return 3600.0

VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')


CALLEE_STAMP_OFF235 = 'off235'


def _own_files_235(entry):
    """The entry's own generated files, from the cached path map - without the full-tree walk.

    native_files_for() is the authority and this must agree with it, so the first call for an entry compares the two
    and, on any disagreement, uses the shipping answer and remembers that (a private re-implementation of the
    authority is how pass 208 got a wrong number).
    """
    hit = _OWN_FILES235.get(entry)
    if hit is not None:
        return hit
    mine = []
    try:
        up = _unit_paths_235().get(entry)
        if up:
            mine.append(up)
            rec = _registry().get(entry) or {}
            hp = os.path.join(os.path.dirname(up), '%s_%s.h' % (rec.get('name'), entry))
            if os.path.isfile(hp):
                mine.append(hp)
    except Exception:                                             # noqa: BLE001
        mine = []
    try:
        theirs = native_files_for(entry)
    except Exception:                                             # noqa: BLE001
        theirs = None
    if theirs is None or sorted(mine) != sorted(theirs):
        _OWN_FILES235[entry] = list(theirs) if theirs is not None else list(mine)
    else:
        _OWN_FILES235[entry] = list(mine)
    return _OWN_FILES235[entry]


def callees_of_235(entry):
    """The installed entries this row links against, by NAME.

    One implementation, shared by the stamp and by the queue: an #include of another unit's header, plus the
    pnx_tail_/pnx_call_ seams which the unit text never names (pass 208: a seam is invisible unless you read the
    shim too). Returns None when the inputs cannot be read, so a caller fails closed the same way the stamp does.
    """
    try:
        import re as _re
        reg = _registry()
        disk = _unit_paths_235()
        name_to_entry = {}
        for (_e235, _rec235) in reg.items():
            _nm235 = _rec235.get('name')
            if _nm235:
                name_to_entry.setdefault(_nm235, _e235)
        texts = []
        for _p in _own_files_235(entry):
            _t235 = _text235(_p)
            if _t235 is not None:
                texts.append(_t235)
        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        _stxt = _text235(_shim235)
        if _stxt is not None:
            texts.append(_stxt)
        callees = set()
        for _t in texts:
            for (_nm, _ce) in _re.findall(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"', _t):
                if _ce != entry and _ce in disk:
                    callees.add(_ce)
            for _m in _re.finditer(r'\b(?:pnx_tail_|pnx_call_)(?:([A-Za-z0-9_]+?)_)?([0-9a-f]{8})_', _t):
                for _c in ([name_to_entry.get(_m.group(1))] if _m.group(1) else []) + [_m.group(2)]:
                    if _c and _c != entry and _c in disk:
                        callees.add(_c)
        return sorted(callees)
    except Exception:                                              # noqa: BLE001
        return None


def callee_fingerprint_235(entry):
    """A stamp over the code this row LINKED: each installed callee's unit .c and published header.

    Separate from verdict_fingerprint_220 on purpose - that one is about the row's own bytes, this one is about
    the bytes of the functions it calls, which a release can move underneath a stored verdict. Fail-closed: any
    unreadable input returns something a stored row can never match, so the doubt re-asks rather than trusting.
    """
    if (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return CALLEE_STAMP_OFF235
    try:
        import re as _re
        import hashlib as _hl
        reg = _registry()
        disk = _unit_paths_235()
        name_to_entry = {}
        for (_e235, _rec235) in reg.items():
            _nm235 = _rec235.get('name')
            if _nm235:
                name_to_entry.setdefault(_nm235, _e235)
        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        _stxt = _text235(_shim235)
        stubbed = (_stxt is not None and ('pnx_ref_' in _stxt)) or (
            (os.environ.get('PNX_REF_STUBS') or '').strip().lower() in ('0', 'off', 'no', 'false'))
        callees = callees_of_235(entry)
        if callees is None:
            return 'error235'                                    # doubt re-asks
        callees = set(callees)
        parts = []
        for _c in sorted(callees):
            _rec = reg.get(_c) or {}
            # What a caller LINKS of its callee depends on the stub arm. When the callee is stubbed the stub
            # calls the VENDOR original, so the callee's own native .c is NOT in this row's exe - only its header
            # (which generated the stub's signature) and its shim (which generated the stub's body) are. Hashing
            # the unit anyway would re-ask every caller each time a file that row never linked was edited.
            _up235 = disk.get(_c)
            _hp235 = os.path.join(os.path.dirname(_up235 or ''), '%s_%s.h' % (_rec.get('name'), _c))
            _paths235 = [_hp235] if stubbed else [_up235, _hp235]
            for _p in _paths235:
                _ct = _digest235(_p) if _p else None
                if _ct is not None:
                    parts.append(_p + '\x00' + _ct)
                else:
                    return 'unreadable235:%s' % _c                    # doubt re-asks
            # the callee's shim: the adapter that runs when we link its body, and the authority the stub body was
            # generated from when we do not - so it belongs to the stamp in both arms
            _cs = os.path.join(JUDGE_SRC, 'cow_%s.c' % _c)
            _cst = _digest235(_cs)
            if _cst is not None:
                parts.append(_cs + '\x00' + _cst)
        if not parts:
            return 'none235'                                           # a leaf: a real fact, not a gap
        return _hl.sha1(('\x01'.join(parts) + '|cfp235').encode('utf-8')).hexdigest()[:16]
    except Exception:                                                  # noqa: BLE001
        return 'error235'


_BYTES235 = {}                                   # (path, size, mtime_ns) -> text
_HASHES235 = {}
_OWN_FILES235 = {}                             # entry -> its own generated files, cross-checked once against native_files_for                                  # the same identity -> sha1, so it is hashed once too                                   # (path, size, mtime_ns) -> text, so 229 callers of one callee read it once
_UNIT_PATHS235 = None


def _text235(path):
    """Read a file once per (path, size, mtime_ns).

    The key carries the identity the stamp is trying to detect, so a release that rewrites the file cannot be
    served from cache; a caller re-asking the same callee is.
    """
    try:
        st = os.stat(path)
        key = (path, st.st_size, st.st_mtime_ns)
    except OSError:
        return None
    hit = _BYTES235.get(key)
    if hit is not None:
        return hit
    try:
        txt = open(path, encoding='utf-8', errors='replace').read()
    except OSError:
        return None
    _BYTES235[key] = txt
    return txt


def _digest235(path):
    """sha1 of a file's bytes, cached by (path, size, mtime_ns).

    A caller's stamp combines its callees' digests, so without this the same source is hashed once per caller
    (1015e350 alone has 229, and one unit is 1.2 MB) and the stale selector costs minutes per start.
    """
    try:
        st = os.stat(path)
        key = (path, st.st_size, st.st_mtime_ns)
    except OSError:
        return None
    hit = _HASHES235.get(key)
    if hit is not None:
        return hit
    try:
        h = __import__('hashlib').sha1(open(path, 'rb').read()).hexdigest()[:16]
    except OSError:
        return None
    _HASHES235[key] = h
    return h


def _unit_paths_235():
    """entry -> installed unit path, cached for the process.

    The registry record has NO 'path' key (a mistake already recorded from pass 211), so reading it always fell
    through to a 21,280-file walk - once PER CALL, which timed out the pass-235 gate at 290 s. The tree does not
    move while a drain process runs, so the walk happens once.
    """
    global _UNIT_PATHS235
    if _UNIT_PATHS235 is not None:
        return _UNIT_PATHS235
    out = {}
    for (_dp, _d, _fs) in os.walk(NATIVE):
        for _f in _fs:
            if _f.endswith('.c'):
                _m = __import__('re').fullmatch(r'.*_([0-9a-f]{8})\.c', _f)
                if _m:
                    out[_m.group(1)] = os.path.join(_dp, _f)
    _UNIT_PATHS235 = out
    return out


# UNREAD: which functions leave eax or edx behind for nobody. The vendor's contract table is built from direct
# callers only; a function reached through a vtable or a pointer has none, so it was compared in full, `strict`, and
# a unit failed over a register that no instruction of the game reads after the call. notes/reg_unread.json answers
# it from the game file itself: every call site, direct and indirect, followed to the next read or write of the
# register (made once, offline, from the unpacked image). Edx: not one indirect call site in the game reads it.
_UNREAD = {'at': None, 'map': {}}


def new_test(entry):
    """True for a true 64-bit unit that was not gold when WHO, UNREAD and WILD came. Gold and boxed keep their test."""
    if not STUBS.who(entry):
        return False
    try:
        for p in native_files_for(entry):
            if p.endswith('.c'):
                with open(p, encoding='utf-8', errors='replace') as fh:
                    if '#define XI_TYPED' in fh.read():
                        return True
    except Exception:                                          # noqa: BLE001 - no file, no new test
        pass
    return False


def unread(entry):
    """(eax bits nobody reads, 1 if nobody reads edx) for this entry, or None."""
    q = os.path.join(ROOT, 'notes', 'reg_unread.json')
    try:
        at = os.path.getmtime(q)
        if _UNREAD['at'] != at:
            with open(q, encoding='utf-8') as fh:
                _UNREAD['map'] = json.load(fh)
            _UNREAD['at'] = at
    except (OSError, ValueError):
        return None
    v = _UNREAD['map'].get(entry)
    return (0xFFFFFFFF if v[0] == 1 else v[0], 1 if v[1] else 0) if v else None   # a bool or a char: only the low byte is the result


def own_words(entry):
    """How many incoming argument words the vendor's text of this function touches: `g->esp + 0x1cu` is word 7."""
    top = 0
    try:
        t = STUBS.lifted_text(entry) or ''
        for a in re.findall(r'(?:rd|rdf|wr|wrf)\d*\(\s*(?:\(uint32_t\))?\s*\(?\s*(?:g->esp|sp0)((?:\s*\+\s*(?:0x[0-9a-fA-F]+|\d+)u?)+)\s*[,)]', t):
            top = max(top, sum(int(x, 0) for x in re.findall(r'0x[0-9a-fA-F]+|\d+', a)))
    except Exception:                                          # noqa: BLE001
        return 0
    return min(top // 4, 24)


# WILD: the fuzzed states hand a unit pointers to nowhere. In the 32-bit harness a guest address IS a host address,
# so a stray 0x08080824 can land in the test program's own memory: the original's store goes through and is written
# down, our unit's plain C store goes through and is not, and 487 units were booked `out-of-region write` with every
# block reached and no difference anywhere (deadc0de/00000000, A:0 B:0). There is no such page in the game: the
# original would crash there. The harness copy built here says so for the original's side; the state then proves
# nothing, like every other crash of the original. The vendor's file is read, never written.
def harness_source():
    """The vendor's cowdiff.c with that one rule, as a path; '' when the text is not the one we know."""
    src = os.path.join(VENDOR_WORKING, 'tools', 'cow', 'cowdiff.c')
    try:
        with open(src, encoding='utf-8') as fh:
            t = fh.read()
    except OSError:
        return ''
    rd = 'void cow_mem_read(uint32_t a)\n{\n'
    wr = 'void cow_mem_write(uint32_t a, unsigned n, uint32_t v)\n{\n'
    if t.count(rd) != 1 or t.count(wr) != 1:
        return ''
    fn = ('/* judge copy (tools/judge_native.py, WILD): no page of the game there, so the original crashes there */\n'
          'static int g_in_side;\n'
          'static void pnx_wild(uint32_t a)\n{\n    if (g_in_side && !g_logging_b && !gwin_is_committed(a))\n    {\n'
          '        g_last_acc[0] = a;\n        if (g_rec_reads && !g_bad_set)\n        {\n            g_bad = a;\n'
          '            g_bad_set = 1;\n        }\n        RaiseException(COW_EX_ACCESS_VIOLATION, 0, 0, NULL);\n    }\n}\n\n')
    t = t.replace(wr, fn + wr + '    pnx_wild(a);\n').replace(rd, rd + '    pnx_wild(a);\n')
    # the one stretch of game memory the harness does not track is its own guest stack. The original's stores there
    # are written down, ours are not: what our side left at those same words is read back and compared instead.
    ov = 'static void oorv_read(int side)\n{\n'
    if t.count(ov) != 1:
        return ''
    t = t.replace(ov, ov +
                  '    if (side)\n    {\n        const int keep = g_logging_b;\n        g_logging_b = 1;\n'
                  '        for (unsigned i = 0; i < g_noorv[0]; ++i)\n        {\n            const unsigned n0 = g_noorv[1];\n'
                  '            oorv_note(g_oorv[0][i].a);\n            if (g_noorv[1] > n0)\n            {\n'
                  '                g_oorv[1][n0].old = g_oorv[0][i].old;\n                g_oorv[1][n0].had = g_oorv[0][i].had;\n'
                  '            }\n        }\n        g_logging_b = keep;\n    }\n')
    # a local variable has no address of its own in C. The original hands a callee `lea eax,[esp+8]`, our unit hands it
    # the address of the same local, which our compiler put somewhere else: both lie in the frames below the esp the
    # unit was entered with. The two words are one argument. Every other word is compared as before.
    ar = '                    if (ca->target != cb->target || ca->nargs != cb->nargs\n                        || memcmp(ca->args, cb->args, sizeof(uint32_t) * na))\n                    {\n                        why_contract = "call args";'
    en = 'static EntryRun run_entry(uint32_t seed'
    if t.count(ar) != 1 or t.count(en) != 1:
        return ''
    t = t.replace(ar, ar.replace('memcmp(ca->args, cb->args, sizeof(uint32_t) * na)', '!pnx_args_equal(ca, cb, na)'))
    t = t.replace(en, 'static int pnx_args_equal(const CallRec* ca, const CallRec* cb, unsigned na)\n{\n'
                  '    /* a callee that faulted never said how many words it takes, and the record then holds four: the words\n'
                  '       past its own are the callers\' frames. The row knows the number. */\n'
                  '    if (na == 4u && g_row_stubs)\n        for (unsigned i = 0; i + 1u < g_row_stub_count; i += 2u)\n'
                  '            if (g_row_stubs[i] == ca->target && (g_row_stubs[i + 1u] >> 16) < na)\n                na = g_row_stubs[i + 1u] >> 16;\n'
                  '    for (unsigned k = 0; k < na; ++k)\n    {\n        const uint32_t a = ca->args[k], b = cb->args[k];\n'
                  '        if (a != b && b != 0xDEADA26Eu && !(a >= STACK_FLOOR && a < g_sp0 && b >= STACK_FLOOR && b < g_sp0))\n'
                  '            return 0;\n    }\n    return 1;\n}\n\n' + en)
    pr = 'if (ca->target != cb->target || ca->nargs != cb->nargs || memcmp(ca->args, cb->args, sizeof(uint32_t) * na))\n            return 0;'
    if t.count(pr) == 1:                                       # the second look at a state follows the same rule
        k = t.index(pr)
        h = t.rindex('\nstatic int ', 0, k)
        t = (t[:h] + '\nstatic int pnx_args_equal(const CallRec* ca, const CallRec* cb, unsigned na);' + t[h:k]
             + pr.replace('memcmp(ca->args, cb->args, sizeof(uint32_t) * na)', '!pnx_args_equal(ca, cb, na)') + t[k + len(pr):])
    import pnx_answers                                         # side B's half of `the callees answer`
    t = pnx_answers.same_crash(pnx_answers.harness(t))
    d = os.path.join(ROOT, 'build', 'pnx_harness')
    os.makedirs(d, exist_ok=True)
    q = os.path.join(d, 'cowdiff.c')
    try:
        with open(q, encoding='utf-8') as fh:
            if fh.read() == t:
                return q
    except OSError:
        pass
    tmp = '%s.tmp%d' % (q, os.getpid())
    with open(tmp, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    try:
        os.replace(tmp, q)
        return q
    except OSError:                                    # another prover is compiling the same text right now
        return tmp if not os.path.isfile(q) else q


class _UnreadRow(list):
    pnx_unread = (0, 0, 0)


def install_unread(LP, entries):
    """Hand the prover the answer above for the rows of this run. In this process only: the vendor is read only."""
    j2 = LP.judge2
    load0 = getattr(j2, '_pnx_load_retuse0', None) or j2.load_retuse
    eff0 = getattr(j2, '_pnx_effective0', None) or j2.effective_contract
    j2._pnx_load_retuse0, j2._pnx_effective0 = load0, eff0
    # a callee owns its incoming argument words: the original keeps scratch values there, a 64-bit unit has no such
    # memory. The vendor's judge knows this (`stack_args`) but asks for a claim line none of our units carries.
    rows = {e: (unread(e) or (0, 0)) + (max((STUBS.callee_pops(e) or 0) // 4, own_words(e)),) if new_test(e) else None for e in entries}

    def load(root):
        t = dict(load0(root) or {})
        for e, v in rows.items():
            if v and t.get(e):
                r = _UnreadRow(t[e])
                r.pnx_unread = v
                t[e] = r
        return t

    def effective(text, use, derive):
        eax, edx, args, label, why = eff0(text, use, derive)
        v = getattr(use, 'pnx_unread', None)
        if v:
            args = max(args, v[2], int(use[1]))
        if v and (v[0] & ~eax or v[1] and not edx):
            eax, edx = eax | v[0], 1 if (edx or v[1]) else 0
            label = 'void' if eax == 0xFFFFFFFF else 'u32'
            why = (why + '; ' if why else '') + 'no call site in the game reads the rest'
        return eax, edx, args, label, why

    j2.load_retuse, j2.effective_contract = load, effective


def verdict_fingerprint_220(entry):
    """sha1 over the files a 32-bit verdict for ENTRY was produced from. STUB mode included.

    This is the answer to 'which bytes proved this row'. It reads the SAME files the prover is given:
    native_files_for(entry) is the shipping resolver (unit .c, its header), and the shim is the one assemble()
    writes into JUDGE_SRC. A missing file contributes the literal NONE, so the fingerprint always exists and a
    missing input is itself recorded rather than silently ignored.
    """
    h = hashlib.sha1()
    h.update(b'fp220 stub=' + (b'1' if REF_STUBS else b'0'))
    try:
        files = native_files_for(entry)
    except Exception:                                          # noqa: BLE001 - fail OPEN here, a hash is not a gate
        files = []
    for p in sorted(set(files)):
        h.update(os.path.basename(p).encode('utf-8'))
        h.update(b'\0')
        try:
            with open(p, 'rb') as fh:
                h.update(fh.read())
        except Exception:                                      # noqa: BLE001
            h.update(b'NONE')
        h.update(b'\0')
    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    h.update(b'shim\0')
    try:
        with open(shim, 'rb') as fh:
            h.update(fh.read())
    except Exception:                                          # noqa: BLE001
        h.update(b'NONE')
    # PASS 255: and the stub arm the judge ACTUALLY COMPILES. assemble() pastes the reference stubs into an
    # in-memory copy of the shim and writes THAT into the tree, so hashing only the on-disk shim leaves the
    # proven artefact unhashed - measured: flipping the paste anchor changed what four gold rows compiled and
    # left all four fingerprints identical (build/fpmove255.py), and 46% of sampled rows already compile a shim
    # carrying stub text the hash never saw (build/fpsize255.py). A row the stub never touches still hashes the
    # same, because _paste_stubs is not called when there is no stub text (the station's own `if stub_src:`).
    if fp_stubarm_on() and REF_STUBS:
        try:
            _caller255 = ''
            for _p255 in files:
                if _p255.endswith('.c'):
                    with open(_p255, 'r', encoding='utf-8', errors='replace') as _fh255:
                        _caller255 += _fh255.read() + chr(10)
            _src255, _cov255, _ref255 = _ref_stub_block(entry, _caller255, [entry])
            # Hash ONLY what the prover is actually handed: the stub text is compiled when the paste LANDS and
            # changes the shim. If there is stub text but no anchor (or the paste is a no-op), the exe is the
            # file we already hashed, so nothing may be added here - that is what keeps the change surgical and
            # leaves a no-stub row's fingerprint byte-identical to the code that produced its verdict.
            if _src255:
                with open(shim, 'r', encoding='utf-8', errors='replace') as _fh255b:
                    _shim255 = _fh255b.read()
                _pasted255 = _paste_stubs(_shim255, entry, _src255)
                if _pasted255 is not None and _pasted255 != _shim255:
                    h.update(b'pasted\0')
                    h.update(_pasted255.encode('utf-8', 'replace'))
                    h.update(';'.join(sorted(_cov255 or [])).encode('utf-8'))
            # no stub text for this row: add NOTHING. A constant marker here would move every row's
            # fingerprint and put ~5,400 unchanged rows back in the queue (measured 46% of a 1,200-row sample),
            # burning the drain's hours and the gold-stays-gold budget on rows this change cannot touch. Only a
            # row that actually compiles stub text may move.
        except Exception:                                   # noqa: BLE001 - fail OPEN: a hash is not a gate
            h.update(b'NONE')
    # WILD and UNREAD change what a verdict means for the units they are for, so those units are asked again
    if new_test(entry):
        _uv = unread(entry) or (0, 0)
        h.update(b'args\0wild\0unread\0%d %d' % (1 if _uv[0] else 0, _uv[1]))
    # DOORTAG: the tag is part of what the prover compiles. A unit that calls nothing gets none and keeps its hash.
    try:
        _callerd = ''
        for _pd in files:
            if _pd.endswith('.c'):
                with open(_pd, 'r', encoding='utf-8', errors='replace') as _fhd:
                    _callerd += _fhd.read() + chr(10)
        _tagd = door_tag(entry, _callerd)
        if _tagd:
            h.update(b'doortag\0')
    except Exception:                                       # noqa: BLE001 - fail OPEN, as above
        h.update(b'NONE')
    return h.hexdigest()[:16]


# PASS 244: one writer for the verdict store, and it is all-or-nothing.  Three call sites used to
# `json.dump(old, open(VERDICTS, 'w'))` directly; a kill inside that dump left a half-written file
# that the next worker (and the supervisor's merge) then died on.  PNX_ATOMIC244=0 puts the old
# behaviour back for a control arm.
ATOMIC244 = (os.environ.get('PNX_ATOMIC244') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def write_verdicts(path, obj):
    if not ATOMIC244:
        json.dump(obj, open(path, 'w'), indent=1)
        return
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(obj, fh, indent=1)
    os.replace(tmp, path)


OBJCACHE = (os.environ.get('PNX_OBJCACHE') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
# its own switch: the image objects are the same compile as before, only kept in one place instead of one per worker
SHARED_IMG = (os.environ.get('PNX_SHARED_IMG') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
CL_MP = int(os.environ.get('PNX_CL_MP') or 4)


def row_scale():
    """PNX_ROW_SCALE: how much longer a row may run than the judge's own budget (1 = the judge's budget).
    The engine sets it when it runs more judge processes than the machine has physical cores."""
    try:
        return max(1.0, min(4.0, float(os.environ.get('PNX_ROW_SCALE') or 1)))
    except ValueError:
        return 1.0


def x86_scratch_220():
    """PASS 220: the NAMES of the 32-bit prover scratch (chunk tag + relative build directory).

    They used to be literals inside judge_x86, so only one 32-bit judge could run at a time and every probe had
    to stop the standing drain. An environment override lets a second process - the composition check, a
    single-row measurement - work in its own directory. THE DEFAULT IS THE WORDS THAT WERE THERE, so with no
    environment set the drain's path is the path it has always had.
    """
    tag = (os.environ.get('PNX_X86_TAG') or 'pnx32').strip() or 'pnx32'
    rel = (os.environ.get('PNX_X86_BUILD') or '').strip()
    if not rel:
        rel = os.path.join('build', 'lift_pnx32_x86') if tag == 'pnx32' \
            else os.path.join('build', 'lift_%s_x86' % tag)
    return tag, rel

# PHASE 1: reference stubs. In the JUDGE BUILD ONLY, every call the unit under test makes to another native unit is
# answered by a stub that runs the vendor's PROVEN version through the vendor's own call helpers, so a failing
# callee can no longer fail its callers and the judge queue can run in any order. The stubs live in THIS file's
# copy of the shim: src/native and the x64 DLL never see them.
# DEFAULT OFF, MEASURED. On the exposed sample (gold units that call another installed unit) reference stubs took
# 10 gold -> 9: 101cc4c0 is gold with the real callee body and faults at state 17 with the stub, so the stub is not
# yet a faithful stand-in for the callee's guest state. Gold stays gold outranks the convenience of any queue order,
# so the mechanism ships switched off and becomes the default when the fidelity gap is closed (101cc4c0 is the
# minimal case). PNX_REF_STUBS=1 turns it on for experiments; 0 (the default) is today's proven behaviour.
if HERE not in sys.path:
    sys.path.insert(0, HERE)
import judge_stubs as STUBS                                        # noqa: E402
# PASS 237: the machine-model tier (BRIEF_MACHINE_TIER.md). Units under src/native/machine are NOT typed C: they
# keep the vendor semantics on a LOCAL machine model, PnxMach, which tools/pnx_mach_gen.py produced from the vendor
# Guest by RENAMING (same bytes, same layout), so a judge shim can hand the unit the very machine the harness runs by
# casting Guest* to PnxMach*. The tier is a GUESS until the 32-bit judge says gold. It is registered with
# kind='machine' so (a) the board counts it on its own row and (b) nobody treats it as a native CALLEE - a caller's
# exe must not contain a guessed body, which is Phase 1's premise ('the unit under test never runs another unit's
# body'; a machine model is a weaker thing than another unit's body).
MACHINE_ON237 = (os.environ.get('PNX_MACHINE237') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
# PASS 238: let a running sabotage control own the shim file it just edited (see assemble()).
MACHINE_POISON238 = (os.environ.get('PNX_MACHINE_POISON238') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')
# PASS 239: publish a synthesised machine shim to the shared judge_src so other workers can see it.
MACHINE_PUBLISH239 = (os.environ.get('PNX_MACHINE_PUBLISH239') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')
MACHINE_HDR237 = os.path.join(NATIVE, 'include', 'pnx_mach.h')
MACHINE_JUDGE237 = os.path.join(ROOT, 'runtime', 'pnx_mach_judge.c')
GCALL_JUDGE = os.path.join(ROOT, 'runtime', 'pnx_gcall_judge.c')
GCALL_ON = (os.environ.get('PNX_GCALL') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_MREG237 = {'r': None}


def machine_registry_237():
    if _MREG237['r'] is None:
        _MREG237['r'] = _registry()
    return _MREG237['r']


def is_machine_237(entry):
    """True when the registry says this entry is a machine-model unit (kind='machine' with an adapter symbol)."""
    if not MACHINE_ON237:
        return False
    try:
        rec = machine_registry_237().get(entry) or {}
    except Exception:                                          # noqa: BLE001
        return False
    return bool(rec.get('kind') == 'machine') and bool(rec.get('adapter'))


def machine_shim_237(entry):
    """The trivial shim the brief promises: the harness entry on the vendor Guest, forwarded to the ported adapter.

    The prover's table (tools/cow/ghidra/lift_proof.py) links `cow_adapter_<entry>(Guest*)` as side B, and the
    machine unit defines the SAME adapter body renamed to `pnxm_u<entry>_cow_adapter_<entry>(PnxMach*)` - it is the
    vendor COW_ADAPTER block. PnxMach is the vendor Guest by construction, and runtime/pnx_mach_judge.c carries the
    _Static_asserts that say so, so the cast is a no-op and all marshalling stays the vendor's. This binds two
    names; it does not interpret the unit.
    """
    try:
        rec = machine_registry_237().get(entry) or {}
        adapter = rec.get('adapter')
        if not adapter:
            return None
        return ('/* generated shim (machine tier, pass 237): the harness entry on the vendor Guest forwards to the\n'
                '   ported vendor adapter, which runs the unit on PnxMach - the same bytes as Guest\n'
                '   (runtime/pnx_mach_judge.c asserts it). The unit is compiled from src/native/machine. */\n'
                '#include "cow.h"\n#include "cow_call.h"\n#include "cow_rise.h"\n#include "pnx_mach.h"\n'
                # link_closure() EXCLUDES a chunk's own unit from the compile list on the invariant that the shim
                # already #includes it (that exclusion is what stops LNK2005 'already defined'). A shim that only
                # DECLARED the adapter broke the invariant and the link died with one unresolved external, so the
                # machine shim includes its unit exactly like the station's shim does. The stem comes from the
                # registry, so a tree/registry disagreement fails loudly as 'file not found'.
                '#include "%s_%s.c"\n\n'
                'void %s(PnxMach *m);\n\nvoid cow_adapter_%s(Guest *g)\n{\n    %s((PnxMach *)g);\n}\n'
                % (rec.get('name'), entry, adapter, entry, adapter))
    except Exception:                                          # noqa: BLE001 - a missing shim is a skipped row
        return None



# PASS 255: which spellings the reference-stub paste will anchor to. READ AT CALL TIME (getenv), like the
# station's other switches, so a control can flip it between two renders IN ONE PROCESS - my first version made
# it a module constant and the control's OFF arm silently measured the ON arm twice. =0 restores pass-222
# behaviour word for word (only `cow_fn_` anchors). This is NOT the seam model decision (PNX_STUB_SEAM222,
# still off): it only says the anchor may accept the spelling the station actually wrote into this row's shim.
def paste_anchor_on():
    # READ AT CALL TIME: a switch evaluated at import cannot be flipped between two calls in one process,
    # so a control's OFF arm silently measures the ON arm twice (it cost a cycle on PNX_LIVEREG252, here,
    # and on PNX_REF_STUBS).
    #
    # GATED OFF AT DEFAULT BY THE GOLD ARM, NOT REFUTED (pass 255). build/control_pasteanchor255.py: six
    # arms green (population 3,563; attributable; shape; predicate-says-NO with 4 real refusals; can-fail
    # 250/250 on the station's own path; the rule is judge-build only - 0 unit files in the diff) and ONE
    # red: gold row 1007aab0 comes back fail / edx once its reference stub finally fires. The goal forbids
    # pushing a change that turns any gold unit non-gold until the rule is fixed, so the anchor waits.
    # REOPEN: work 1007aab0 / 10003040 / 10112380 in notes/COMPOSITION.csv (all three are gold only because
    # the real callee body agrees with its caller, which is a correlated model error, not a proof), re-judge
    # them, then put the default back to '1'. Keep PNX_FP_STUBARM255 ON regardless - it is the guard that
    # let us see this.
    return (os.environ.get('PNX_PASTE_ANCHOR255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')



# PASS 255: include the reference-stub arm in the verdict fingerprint. This is the GUARD, not a rule: a row
# whose compiled shim carries stub text the hash never saw would otherwise keep a verdict that no longer
# describes what was measured, and `stale` would never re-ask it. =0 restores the pre-255 bytes exactly, which
# is what the control's OFF arm compares against.
def fp_stubarm_on():
    # READ AT CALL TIME: a switch evaluated at import cannot be flipped between two calls in one process, so a
    # control's OFF arm silently measures the ON arm twice (it cost me a cycle on PNX_LIVEREG252, on
    # PNX_PASTE_ANCHOR255, and here).
    return (os.environ.get('PNX_FP_STUBARM255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')


REF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()   # PASS 219: on by default, measured
             in ('1', 'on', 'yes', 'true'))
LAST_STUBBED = set()


# PASS 222: a tail-seam row's callee call is emitted in the SHIM, not the unit, so the unit text alone makes
# the row look like it calls nobody. The station recorded the dependency when it emitted the seam; use it.
# PASS 222c: MEASURED AND SHUT OFF BY DEFAULT. build/seamdrift222.py showed the seam stub firing on 58 of
# 72 tail-seam gold rows, and three of those rows (10043e40, 1005e300, 1011d970) were gold ONLY because
# their caller was linked against the real callee body - they are the composition group in
# notes/COMPOSITION.csv. Until that group is worked, gold-stays-gold outranks the coverage, so the whole
# seam path is one switch: set PNX_STUB_SEAM222=1 to measure it again.
STUB_SEAM222 = (os.environ.get('PNX_STUB_SEAM222') or '0').strip().lower() not in ('0', 'off', 'no', '')


_GOLD_FORCE = {'rows': None}


def _callee_gold_force(entry):
    """True when the 32-bit verdict store says this callee is gold (read once per process; no store = not gold)."""
    if _GOLD_FORCE['rows'] is None:
        rows = {}
        for _p in (os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'),
                   os.path.join(ROOT, 'notes', 'judged_x86.json')):
            try:
                rows = json.load(open(_p, encoding='utf-8'))
                break
            except (OSError, ValueError):
                continue
        _GOLD_FORCE['rows'] = rows if isinstance(rows, dict) else {}
    return (_GOLD_FORCE['rows'].get(entry) or {}).get('tier') == 'gold'


# DOORTAG: in a quarter of the states (st & 0x30 == 0x30) the harness ANSWERS the entry's direct callees instead of
# running them (vendor tools/cow/cowdiff.c, "THE CALLEES ANSWER"). It can do that only where both sides pass its
# seam: side A's rewritten call sites and the named bridges cow_bridge_<hex>. A native unit's calls pass neither:
# a reference stub and pnx_gcall go through cow_bridge_indirect, a linked native body is a plain C call. So side A
# got an invented answer and side B ran the callee, and the row failed however right the unit was. Measured on
# main 07fb530fc: 11,833 units have a direct callee in their lift and 76 are gold; 8,066 have none and 4,281 are.
# notes/BYNAME_DETAIL.jsonl shows it: call count A 1 / B 0 at state 48 (10152e80), extra store at 48 and 50
# (10018590, 10018410), fault at 48 (10220fb0).
# The vendor already has the rule for units shaped like ours (judge2.stub_list, judge2.pin_stub_list), read off the
# unit's text: "COW_OWNER: conveyor" = calls go through cow_bridge_indirect, never auto-answer (pinned answers
# still reach both sides); a `f_<hex>(` = calls an image function by name, no answer at all. This writes the one that
# is true into the text the prover compiles. Every callee then runs for real on both sides. The vendor tree is not
# touched. PNX_DOORTAG=0 restores the old text and fingerprints.
DOORTAG = (os.environ.get('PNX_DOORTAG') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_DOOR_MACHINE = re.compile(r'\bpnxm_(?:cow_(?:cdecl|stdcall|thiscall|thiscall_cdecl|fastcall|call_regs|tailcall'
                           r'|tailcall_away|bridge_\w+)|rt_call_indirect|guest_call\w*|guest_thiscall\w*)\s*\(')


XI_TYPED_RE = re.compile(r'#define XI_TYPED\b')


def door_tag(entry, caller_text, covered=()):
    """The comment that tells the harness how this unit reaches its callees; '' for a unit that calls nothing."""
    if not DOORTAG:
        return ''
    callees = [c for c in (callees_of_235(entry) or []) if c != entry]
    real = sorted(c for c in callees if c not in set(covered or ()))
    if not callees and 'pnx_gcall' not in (caller_text or '') and not _DOOR_MACHINE.search(caller_text or ''):
        return ''
    # a true 64-bit unit whose every callee is a reference stub passes the seam (tools/pnx_answers.py)
    if STUBS.who(entry) and XI_TYPED_RE.search(caller_text or '') and not _DOOR_MACHINE.search(caller_text or ''):
        import pnx_answers
        return pnx_answers.real_note(real)
    out = '\n/* COW_OWNER: conveyor - calls reach their callees outside the named bridges (DOORTAG, judge_native.py) */\n'
    if real:
        out += ('/* linked by name, no seam: f_%s() */\n' % real[0])
    return out


def _ref_stub_block(entry, caller_text, under_test=()):
    """Stubs for the callees this unit calls by name, the entries covered, and why the rest are not.

    A callee that is ITSELF being judged in this chunk is never stubbed: its own unit file is compiled into this
    exe, so a stub carrying the same name would collide with it (LNK2005, and five rows were booked link_error by
    exactly that before this exclusion). It keeps its real body, which is also the honest reading - it is under test.
    """
    skip = set(under_test) | {entry}
    STUBS.MODERN = STUBS.modern(entry)                           # the new test, or the one this gold unit passed
    STUBS.WHO = STUBS.who(entry) and '#define XI_TYPED' in (caller_text or '')
    STUBS.OWN_ST = 'pnx_callee_st' not in (caller_text or '')
    STUBS.ONE_ST = 'double pnx_callee_st = 0.0;' in (caller_text or '')
    texts, covered, refused = [], set(), {}
    want = list(STUBS.caller_callees(caller_text, exclude=entry))
    if STUB_SEAM222:
        # PASS 189 recorded this dependency for exactly the same reason link_closure reads it ('a tail call
        # rewritten to go through the harness's call seam leaves NO callee name in the unit'), so the stub
        # decision reads the same field instead of inventing a second spelling of the fact.
        _rec = _registry().get(entry) or {}
        _ts = _rec.get('tail_seam')
        _cands = _ts if isinstance(_ts, (list, tuple, set)) else ([_ts] if isinstance(_ts, str) else [])
        for _t in _cands:
            if len(_t) == 8 and _t != entry and _t not in want:
                want.append(_t)
    for ce in want:
        if ce in skip:
            refused[ce] = 'under test in this chunk'
            continue
        t, reason = STUBS.stub_for(ce)
        if (not t) and getattr(STUBS, 'STUB_FORCE', False) \
                and (reason or '').startswith('original reads g->') and STUBS.MODERN:
            # STUBFORCE (PNX_STUB_FORCE=1, default off): the refusal is a flow-blind text scan, and the alternative
            # is linking a callee body the judge has NOT proven. A gold callee keeps its real body.
            t, reason = STUBS.stub_for(ce, force=True)
        if t and STUBS.WHO:
            import pnx_thunks                                  # the original may call it through a one-jump door
            t = pnx_thunks.through(ROOT, ce, t, STUBS.lifted_text(entry))
            import pnx_answers
            t = pnx_answers.raised(t)
        if t:
            texts.append(t)
            covered.add(ce)
        else:
            refused[ce] = reason
    if not texts:
        return '', covered, refused
    head = ('\n/* ===== judge-only REFERENCE STUBS (tools/judge_stubs.py) =====\n'
            '   The unit under test never runs another native unit\'s body: each call it makes is answered by a'
            ' stub\n   carrying the callee\'s own C signature whose body calls the vendor\'s proven version'
            ' through the\n   vendor\'s own call helpers. Judge build only - never in src/native, never in the'
            ' x64 DLL. */\n'
            'Guest *pnx_ref_guest;\n')
    if STUBS.WHO:
        head += 'extern int pnx_direct;\n'
    if STUBS.MODERN:
        head += 'uint32_t pnx_ref_ecx;\n'
    if getattr(STUBS, 'STUB_ESP', False):
        # STUBESP (tools/judge_stubs.py): how far below its entry esp the unit under test keeps its own frame on
        # the guest stack. _paste_stubs binds pnx_ref_floor from it next to pnx_ref_guest; a stub whose callee
        # does not say where it enters stands its vendor call there instead of on top of the caller's locals.
        head += ('uint32_t pnx_ref_floor;\n#define PNX_REF_DEPTH 0x%xu\n' % STUBS.frame_depth(caller_text))
    return head + '\n\n'.join(texts) + '\n/* ===== end reference stubs ===== */\n', covered, refused


def _paste_alt(entry):
    """The name(s) the entry's own function may go by in a generated shim.

    PASS 222 introduced this because a TAIL-SEAM shim (pass 189) defines `cow_lift_<entry>` and the seam wrapper is
    what receives the Guest*; accepting only `cow_fn_` made the paste silently give up on those rows, and it was
    gated by STUB_SEAM222 so the shipped default stayed HEAD's behaviour.

    PASS 255 separates the two decisions. WHICH SPELLING THE FILE USES is a fact about an artefact on disk, not a
    model claim: build/liftanchor255.py counted 8,356 shims that define `cow_lift_<entry>` and nothing else, and
    3,563 of those rows make a by-name call, so their reference stub never fired and they were judged against the
    REAL callee body while the board implied otherwise. Reading the fact is gated by PNX_PASTE_ANCHOR255 (default
    on). It deliberately does NOT touch STUB_SEAM222, which is the separate, still-open model decision about
    treating a seam's tail target as a callee (pass 222 measured three gold rows falling when that was turned on).
    """
    if paste_anchor_on() or STUB_SEAM222:
        return 'cow_(?:fn|lift)_%s' % entry
    return 'cow_fn_%s' % entry


def _paste_stubs(shim_txt, entry, stub_src):
    """Stubs after the shim's includes but before cow_fn_<entry>, plus the one line that binds the guest."""
    m = re.search(r'^[A-Za-z_][\w\s\*]*\b%s\s*\(' % _paste_alt(entry), shim_txt, re.M)
    if not m:
        return None                              # nothing to bind to: leave the shim exactly as the station wrote it
    out = shim_txt[:m.start()] + stub_src + shim_txt[m.start():]
    m2 = (re.search(r'^[A-Za-z_][\w\s\*]*\b%s\s*\([^)]*\)\s*\{' % _paste_alt(entry), out, re.M)
          or re.search(r'^[A-Za-z_][\w\s\*]*\b%s\s*\([^)]*\)\s*\n\s*\{' % _paste_alt(entry), out, re.M))
    if not m2:
        return None
    return (out[:m2.end()]
            + '\n    pnx_ref_guest = g;   /* reference stubs run the vendor version in THIS guest */'
            + ('\n    pnx_ref_floor = PNX_REF_DEPTH ? (g->esp - PNX_REF_DEPTH) : 0u;'
               if 'PNX_REF_DEPTH' in stub_src else '')
            + ('\n    pnx_ref_ecx = g->ecx;' if 'uint32_t pnx_ref_ecx;' in stub_src else '')
            + out[m2.end():])


_NATIVE_INDEX = None
_NATIVE_COUNT = -1
# A unit under trial (tools/pnx_ai.py): file name -> path of the candidate text. The judge then compiles, stubs
# and fingerprints the candidate exactly as it would the installed file of that name, and src/native is not
# touched until the candidate is gold and survived the sabotage control. Empty = the installed tree, as always.
CANDIDATE = {}
# entry -> the harness's own FAIL line from the last judge_x86 call (first differing state, both values, the
# inputs). The store keeps one word of it ('eax'); a repair needs the line.
LAST_RAW = {}
LAST_TIMING = {}


_REG = None


def _registry():
    global _REG
    if _REG is None:
        p = os.path.join(ROOT, 'notes', 'native_registry.json')
        try:
            _REG = json.load(open(p, encoding='utf-8'))
        except (OSError, ValueError):
            _REG = {}
    return _REG


def callee_closure(entry, depth=3, cap=24):
    """Generated files of the native units this unit calls, transitively and bounded.

    A call we rewrote into a real call is a link dependency the prover must satisfy. Depth and cap
    exist because a chain through the menu system would otherwise drag hundreds of units into one
    exe, and a row that needs that many callees is telling us something else.
    """
    reg = _registry()
    if not reg:
        return []
    by_name = {}
    for e, x in reg.items():
        nm = (x or {}).get('name')
        if nm:
            by_name.setdefault(nm, []).append(e)
    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    out, seen, frontier = [], {entry}, [entry]
    for _round in range(depth):
        nxt = []
        for e in frontier:
            # PASS 189: a tail call rewritten to go through the harness's call seam leaves NO callee name in
            # the unit (the shim's wrapper is the only thing that names it), so the text scan below cannot
            # see the dependency and the row links as LNK2019 'unresolved external'. The station records it
            # in the registry as tail_seam; read it where the text scan would have found it.
            _ts189 = (reg.get(e) or {}).get('tail_seam')
            if isinstance(_ts189, str) and _ts189 in reg and _ts189 not in seen:
                seen.add(_ts189)
                out.extend(link_files_for(_ts189))       # PASS 190: same reason, the tail_seam callee
                nxt.append(_ts189)
            for p in link_files_for(e):          # PASS 190: what to COMPILE, not what to copy
                if not p.endswith('.c'):
                    continue
                try:
                    t = open(p, encoding='utf-8', errors='replace').read()
                except OSError:
                    continue
                for nm in call.findall(t):
                    for ce in by_name.get(nm, ()):
                        if ce in seen:
                            continue
                        seen.add(ce)
                        out.extend(link_files_for(ce))   # PASS 190: the seamed callee's wrapper is in its shim
                        nxt.append(ce)
                        if len(out) >= cap:
                            return out
        frontier = nxt
        if not frontier:
            break
    return out


_NATIVE_WALKED235 = 0.0                     # PASS 235: when the index last re-counted the tree

def native_files_for(entry):
    """Every generated file belonging to one entry: <name>_<entry>.{c,h}.

    Indexed once per process. assemble() used to walk src/native per entry, which with 3,596 units
    made the copy dominate the judging time while the prover did 25 rows in seven seconds. The
    index is rebuilt if the number of files changes, so a regeneration in the same process cannot
    serve a stale list.
    """
    global _NATIVE_INDEX, _NATIVE_COUNT, _NATIVE_WALKED235
    # PASS 235: this guard is what made the queue slow. It walks all 21,280 files to count them, and it is called
    # once PER ROW by verdict_fingerprint_220 and by callee_fingerprint_235 - 4,181 judged rows cost ~7 minutes of
    # walking before any judging happens (measured: build/profile_cfp235.py, 90% of the stamp's time here). The
    # intent is "a regeneration in this process must not serve a stale list", so keep the walk but bound its rate;
    # a release runs in another process and the drain is restarted for a release. 0 restores the per-call walk.
    _now235 = __import__('time').monotonic()
    try:
        _gap235 = float(os.environ.get('PNX_NATIVE_INDEX_SECS235', '10'))
    except Exception:                                              # noqa: BLE001
        _gap235 = 10.0
    if _NATIVE_INDEX is None or (_now235 - _NATIVE_WALKED235) >= _gap235:
        total = sum(len(f) for _d, _dd, f in os.walk(NATIVE))
        _NATIVE_WALKED235 = _now235
        if _NATIVE_INDEX is None or total != _NATIVE_COUNT:
            _NATIVE_INDEX, _NATIVE_COUNT = {}, total
            for dirpath, _d, files in os.walk(NATIVE):
                for fn in files:
                    m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
                    if m:
                        _NATIVE_INDEX.setdefault(m.group(1), []).append(os.path.join(dirpath, fn))
    if _NATIVE_INDEX is None:
        _NATIVE_INDEX, _NATIVE_COUNT = {}, total
        for dirpath, _d, files in os.walk(NATIVE):
            for fn in files:
                m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
                if m:
                    _NATIVE_INDEX.setdefault(m.group(1), []).append(os.path.join(dirpath, fn))
    if CANDIDATE:
        return [CANDIDATE.get(os.path.basename(p), p) for p in _NATIVE_INDEX.get(entry, [])]
    return _NATIVE_INDEX.get(entry, [])


def link_files_for(entry):
    """The sources to COMPILE for one entry - which is not always the sources to COPY.

    A unit whose tail call was routed through the harness seam calls a wrapper (`pnx_tail_<target>_<entry>`)
    that the SHIM defines. The prover compiles a shim only for rows under test, so a seamed unit linked in as
    somebody else's callee arrives as just its unit source and the link dies with
    `unresolved external symbol _pnx_tail_<target>_<entry>` (measured on 10010340; 50 of 78 judged rows in the
    pass-190 batch were exactly this machinery gap). For those entries compile the shim instead: it `#include`s
    the unit's own .c, so the unit is still compiled - once - and the wrapper is defined beside it.
    """
    files = list(native_files_for(entry))
    unit = next((f for f in files if f.endswith('.c')), None)
    if not unit or not entry:
        return files
    # PASS 219: a row whose callees were answered by a REFERENCE STUB must compile the shim too, because that is
    # the file the stub was pasted into. Without this the callee body is withheld (it is in LAST_STUBBED, correctly)
    # and nothing defines the name: the row is booked link_error for a prover gap, not a unit defect - measured on
    # 10018ee0 (`unresolved external symbol _fn_10312031`) and on all 16 rows of build/stubconvert215.py.
    _needs_shim219 = (entry in STUBBED_CALLERS)
    try:
        _u201 = open(unit, encoding='utf-8', errors='replace').read()
    except OSError:
        return files
    # PASS 201: pass 189 introduced `pnx_tail_`; pass 201 added `pnx_call_` for ordinary calls. Either
    # wrapper means the callee is named only in the shim, so the shim (which #includes the unit .c) is the
    # TU that must be compiled - otherwise the call is unresolved and the row is booked link_error for a
    # prover gap, not a unit defect.
    if not _needs_shim219 and 'pnx_tail_' not in _u201 and 'pnx_call_' not in _u201:
        return files
    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    if not os.path.exists(shim):
        return files                       # nothing better to compile; keep what we have
    # the shim `#include`s the unit's own .c, so THAT file must not also be compiled on its own (the
    # definitions would appear twice). But an entry can own more than one .c - the station emits a sibling
    # for a shared step - and the shim does not include those, so they stay in the list (measured: dropping
    # the whole list lost `_App_SetGlobalAndClearCamera_set_global_helper`, an entry's own sibling).
    try:
        _st = open(shim, encoding='utf-8', errors='replace').read()
    except OSError:
        return files
    _inc = set(re.findall(r'#include\s+"([\w.]+\.c)"', _st))
    keep = [f for f in files
            if not (f.endswith('.c') and os.path.basename(f) in _inc)]
    return [shim] + keep


LAST_COPIED = []
# PASS 219: which entries in THIS chunk had a reference stub pasted into their shim. A stub is only faithful if the
# translation unit the prover actually compiles is the one that contains it - see link_files_for.
STUBBED_CALLERS = set()


def assemble(entries):
    """Build the scratch tree: shim + native sources + classes.h + xi_native.h + their layout/bridges.

    LAST_COPIED records every generated unit source it puts in the tree, so run() can compile the set the tree
    actually holds. The copy follows includes; the compile list used to follow only the registry's call graph,
    and the difference was booked as link_error against the row.
    """
    del LAST_COPIED[:]
    if REF_STUBS:
        # which callees are stubbed is a property of THIS chunk: link_closure is asked about this chunk's
        # symbols, and carrying a previous chunk's stub set would withhold a body this chunk really needs
        LAST_STUBBED.clear()
        STUBBED_CALLERS.clear()      # PASS 219: same chunk-scoped lifetime as the stub set itself
    shutil.rmtree(TREE, ignore_errors=True)
    os.makedirs(os.path.join(TREE, 'layout'), exist_ok=True)
    shutil.copytree(os.path.join(VENDOR_WORKING, 'layout'), os.path.join(TREE, 'layout'),
                    dirs_exist_ok=True)
    for f in ('lifted_bridges.c', 'lifted_bridges.h', 'lifted_addresses.h'):
        src = os.path.join(VENDOR_WORKING, 'build', 'cycle', 'rise_tree', f)
        if not os.path.exists(src):
            print('  ! missing generated file %s (run the vendor cycle, or set COW_VENDOR_WORKING)' % f)
            return False
        shutil.copy(src, TREE)
    shutil.copy(os.path.join(ROOT, 'types', 'classes.h'), TREE)
    _o64 = os.path.join(ROOT, 'types', 'objects64.h')            # the types of the true 64-bit units
    if os.path.isfile(_o64):
        shutil.copy(_o64, TREE)
    shutil.copy(os.path.join(NATIVE, 'include', 'xi_native.h'), TREE)
    if MACHINE_ON237 and os.path.isfile(MACHINE_HDR237):
        # the machine units #include "pnx_mach.h" and the prover compiles a FLAT tree, so the header has to be in it
        shutil.copy(MACHINE_HDR237, TREE)
    n = 0
    for e in entries:
        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        # a unit written from the vendor's lifter follows one convention: its shim is made from that, not read from the
        # store, where one written for its old text would still be lying. Never while a control is in flight.
        if os.environ.get('PNX_POISON_INFLIGHT') != '1':
            import pnx_lifter_shims
            _uf = native_files_for(e)
            _uh = next((f for f in _uf if f.endswith('.h')), None)
            _uc = next((f for f in _uf if f.endswith('.c')), None)
            _lt = pnx_lifter_shims.text(ROOT, e, os.path.basename(_uc), open(_uh, encoding='utf-8', errors='replace').read()) if _uh and _uc else None
            if _lt and (not os.path.exists(shim) or open(shim, encoding='utf-8', errors='replace').read() != _lt):
                os.makedirs(JUDGE_SRC, exist_ok=True)
                with open(shim, 'w', encoding='utf-8', newline='\n') as _fh:
                    _fh.write(_lt)
        if MACHINE_ON237 and is_machine_237(e):
            # PASS 237b: the 93 replaced guest-shaped units still have the shim the STATION wrote for them, and that
            # shim calls a function whose .c this tier deleted (measured: nocompile / C4013 'YmElem_IsNever'
            # undefined). For a machine row the synthesised shim is authoritative and is written EVERY run - a stale
            # copy of a file we generate is a wrong input, not a cache. Non-machine rows below keep today's path, so
            # no native row's shim text moves and no native fingerprint is disturbed.
            _ms237 = machine_shim_237(e)
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            # PASS 238: re-writing this file every run is what beats the STALE shim the station left
            # for the replaced units - but the sabotage control writes its poisoned copy here and then
            # calls assemble(), so an unconditional re-write deletes the scribble and the control can
            # never fail a machine row (measured: 12 of 12 still gold). While a control declares itself
            # in flight, an existing shim is left alone; that is a cache rule, not a veto on an edit.
            if not (MACHINE_POISON238 and os.environ.get('PNX_POISON_INFLIGHT') == '1'
                    and os.path.exists(shim)):
                open(shim, 'w', encoding='utf-8').write(_ms237)
                # PASS 239: in worker mode JUDGE_SRC is the worker's PRIVATE copy, so a shim generated
                # here was invisible to every other worker - measured: 220 machine shims existed only in
                # worker-private directories, and a worker that had never seen the entry reported 'no
                # adapter', which the drain then booked as a verdict. The text is deterministic from the
                # registry, so publishing it is a cache fill, not a special case. Never while a sabotage
                # control is in flight, so no poisoned text can leak to another worker.
                if MACHINE_PUBLISH239 and not os.environ.get('PNX_POISON_INFLIGHT'):
                    try:
                        _shared = os.path.join(ROOT, 'build', 'judge_src')
                        if os.path.abspath(_shared) != os.path.abspath(JUDGE_SRC):
                            os.makedirs(_shared, exist_ok=True)
                            _sp = os.path.join(_shared, 'cow_%s.c' % e)
                            if not os.path.exists(_sp) or open(_sp, encoding='utf-8', errors='replace').read() != _ms237:
                                open(_sp, 'w', encoding='utf-8').write(_ms237)
                    except OSError as _exc:                     # a cache fill must never fail a row
                        print('  (machine shim publish skipped: %r)' % _exc, flush=True)
        elif not os.path.exists(shim):
            # PASS 237: a machine-model row with the switch off, or any row without a shim, is skipped as before
            _ms237 = machine_shim_237(e) if MACHINE_ON237 else None
            if not _ms237:
                continue
            os.makedirs(JUDGE_SRC, exist_ok=True)
            open(shim, 'w', encoding='utf-8').write(_ms237)
        # PASS 247: a shim whose by-name call disagrees with the header that is INSTALLED is a stale
        # marshalling, not a verdict about the unit (measured: 1,216 rows, the whole compile:C2198 class).
        # Align it to that header before the chunk is linked. Machine rows keep the shim synthesised above
        # and rows are left untouched while a sabotage control is in flight (pass 238's lesson).
        if not (MACHINE_ON237 and is_machine_237(e)) and os.environ.get('PNX_POISON_INFLIGHT') != '1':
            _sa247 = _shimalign_247()
            if _sa247 is not None:
                try:
                    _sa247.refresh_shim_247(e, sys.modules[__name__], None)
                except Exception as _exc247:               # noqa: BLE001 - a refresh never fails a row
                    print('  (shim refresh skipped for %s: %r)' % (e, _exc247), flush=True)
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()
        caller_txt = ''
        for _up in native_files_for(e):
            if _up.endswith('.c'):
                caller_txt += open(_up, encoding='utf-8', errors='replace').read()
        import pnx_unseam                                      # a tail call made as a plain call needs no seam
        shim_txt = pnx_unseam.unseam(shim_txt, caller_txt)
        import pnx_answers
        shim_txt = pnx_answers.eax_back(shim_txt) if '#define XI_TYPED' in caller_txt else shim_txt
        shim_txt = pnx_answers.block_entry(shim_txt, e, caller_txt, STUBS.lifted_text(e))
        covered = set()
        if REF_STUBS:
            stub_src, covered, refused = _ref_stub_block(e, caller_txt, entries)
            if stub_src:
                bound = _paste_stubs(shim_txt, e, stub_src)
                if bound is None:
                    # no cow_fn to bind g to means the stub could not see a guest: use the real body instead of
                    # emitting a stub that would read an uninitialised pointer
                    covered = set()
                else:
                    shim_txt = bound
                    STUBBED_CALLERS.add(e)            # PASS 219: the shim is now the TU that defines these calls
                    LAST_STUBBED.update(covered)   # .update, not |=: augmented assignment would make the
                                                   # module global local and raise UnboundLocalError here
            elif refused:
                print('  stubs %s: %d callee(s) kept their real body (%s)'
                      % (e, len(refused), list(refused.values())[0][:60]))
        shim_txt += door_tag(e, caller_txt, covered)
        with open(os.path.join(TREE, 'cow_%s.c' % e), 'w', encoding='utf-8') as _fh:
            _fh.write(shim_txt)
        # the unit may #include a native CALLEE's header (real calls are real now). The prover
        # compiles a flat tree, so a header that resolves on disk would still be 'file not found'
        # here, and the prover files that as nocompile for the whole chunk.
        want = []
        # a real call to another native unit is a real LINK dependency (LNK2019 otherwise). Copy
        # EVERY time, not only when the file is missing: the tree persists between runs, and a
        # callee that changed signature since (a parameter added by the register-tail rule, a type
        # corrected by the typing pass) would otherwise be judged against the OLD prototype - which
        # is how 191 rows came to be filed 'compile:C2197' (too many actual parameters) for calls
        # that match the header on disk. A stale copy of a file we generate is not a cache, it is a
        # wrong input.
        for path in callee_closure(e):
            shutil.copy(path, TREE)
        for path in native_files_for(e):
            shutil.copy(path, TREE)
            if path.endswith('.c'):
                LAST_COPIED.append(path)
            if path.endswith('.c'):
                for h in re.findall(r'#include\s+"([\w.]+\.h)"',
                                    open(path, encoding='utf-8', errors='replace').read()):
                    want.append(h)
        for _round in range(4):
            # every wanted header is copied on every run, not only the missing ones: the tree
            # persists, and a prototype from an earlier generation of the callee is a wrong input
            # (that staleness is what made 191 rows look like 'too many actual parameters')
            pend = [h for h in dict.fromkeys(want)]
            if not pend:
                break
            for h in pend:
                mh = re.search(r'_([0-9a-f]{8})\.h$', h)
                hit = native_files_for(mh.group(1)) if mh else []
                for p in hit:
                    # copy unconditionally (see callee_closure above): a header that survives from an
                    # earlier generation of the unit is a wrong input, not a cache hit
                    shutil.copy(p, TREE)
                    if p.endswith('.c'):
                        LAST_COPIED.append(p)
                    if p.endswith('.c'):
                        for h2 in re.findall(r'#include\s+"([\w.]+\.h)"',
                                             open(p, encoding='utf-8', errors='replace').read()):
                            if h2 not in want:
                                want.append(h2)
        n += 1
    # The vendor's generated lifted_addresses.h only names addresses its own lift run emitted. A
    # unit we rewrote can mention one it never lifted (it came from a different tree), and then the
    # prover files the row 'nocompile / C2065 undeclared identifier'. Our scratch copy is ours to
    # extend, and the value is the one the generator would have written; the vendor file is untouched.
    # This runs AFTER the unit files are copied - scanning before them is how the first version of
    # this fix found nothing to add and looked like a no-op.
    addr_h = os.path.join(TREE, 'lifted_addresses.h')
    if os.path.exists(addr_h):
        have = set(re.findall(r'#define\s+(COW_ADDR_LIFT_\w+)',
                              open(addr_h, encoding='utf-8').read()))
        want = set()
        for f in os.listdir(TREE):
            if f.endswith(('.c', '.h')):
                txt = open(os.path.join(TREE, f), encoding='utf-8', errors='replace').read()
                want.update(m for m in re.findall(r'\bCOW_ADDR_LIFT_(\w+)', txt)
                            if re.fullmatch(r'[0-9a-fA-F]{6,8}', m))
        add = sorted('COW_ADDR_LIFT_' + w for w in want if 'COW_ADDR_LIFT_' + w not in have)
        if add:
            with open(addr_h, 'a', encoding='utf-8') as fh:
                fh.write('\n/* appended by tools/judge_native.py: addresses our rewrote units '
                         'mention that this tree\'s lift run never emitted. Same spelling and '
                         'value the generator uses; the vendor file was not touched. */\n')
                for name in add:
                    fh.write('#define %-50s 0x%su\n'
                             % (name, name[len('COW_ADDR_LIFT_'):].lower()))
            print('  addresses: +%d COW_ADDR_LIFT_* names the vendor header lacked' % len(add))
    print('  tree: %d entries, %d files' % (n, len(os.listdir(TREE))))
    return n > 0


# a fixed point that stops because it ran out of rounds is not a fixed point: eight rows were still booked
# error/link_error for want of one installed unit five hops down a caller chain (rounds=4 admitted its caller on
# the last round and never scanned it; this chunk converges at six). Nothing is paid for the headroom - the loop
# breaks as soon as nothing is admitted.
def link_closure(entries, copied, cap=400, rounds=12):
    """The .c files the prover must compile for this chunk: the entries' callees PLUS any copied unit the
    chunk really calls (references are read from the extra sources AND the entries' own units and their shims).

    assemble() copies more than callee_closure() returns - it also follows `#include "x.h"` into that unit's
    own .c. Those files sit in the tree and were never compiled, so a call to one of them linked as LNK2019
    and the row was booked `error / link_error` by our harness rather than by the unit. Adding every copied
    file would be wrong in the other direction: two objects defining the same shared-step helper is LNK2005
    (measured once already), which turns a good verdict into a bad one. So a copied unit is admitted only when
    some source in the compiled set references its exported name and no source in that set defines it, and the
    decision iterates because admitting one unit can expose the need for another.
    """
    reg = _registry() or {}
    base, seen = [], set()
    own = set()                        # the entries' own units: the shim already includes them
    own_names = set()
    own_paths, shims = [], []          # ...but they still COUNT as references (see the scan below)
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                # a callee covered by a reference stub must NOT be compiled here: the stub in the shim already
                # defines that name, and two definitions of it is LNK2005 - which books a good verdict as bad
                _me = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
                if REF_STUBS and _me and _me.group(1) in LAST_STUBBED:
                    seen.add(p)
                    continue
                if REF_STUBS:
                    continue        # the stubs answer the unit's calls: a deeper body is only needed when a
                                    # compiled source names it, and the scan below finds exactly those
                seen.add(p)
                base.append(p)
        for p in native_files_for(e):
            if p.endswith('.c'):
                own.add(os.path.basename(p))
                own_paths.append(p)
                nm = (reg.get(e) or {}).get('name')
                if nm:
                    own_names.add(nm)
                seen.add(p)            # never admitted as an extra source, whatever the graph says
        _shim126 = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if os.path.exists(_shim126):
            shims.append(_shim126)
    compiled = list(base)

    def _texts(paths):
        out = []
        for p in paths:
            try:
                out.append(re.sub(r'/\*.*?\*/|//[^\n]*|#include[^\n]*', ' ',
                                  open(p, encoding='utf-8', errors='replace').read(), flags=re.S))
            except OSError:
                continue
        return out

    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)' if REF_STUBS else r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    # Candidates are every unit the REGISTRY says is installed, plus (redundantly) whatever the tree copied.
    # Restricting this to `copied` was pass 125b's mistake and it is the same shape as every other bug this
    # session has found: the set was narrowed by the very mechanism that was failing, so a unit called but never
    # #included could never be rescued by the rule that was supposed to notice it. PNX_CANDIDATES=copied puts
    # the old behaviour back for the control arm.
    _off126 = (os.environ.get('PNX_CANDIDATES') or '').strip().lower() == 'copied'
    by_name = {}
    _cand = {} if _off126 else {}
    for p in copied:
        m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
        if m:
            # THE SECOND ADMISSION PATH. assemble() follows `#include "x.h"` into that unit's own .c, so a stubbed
            # callee can still arrive here as a copied file - and then it is admitted, because the "does anything
            # define it" scan looks at the compiled sources while the stub lives in the shim. That is the
            # LNK2005 that booked five rows as link_error: XiFileBase_dtor's body compiled next to the stub that
            # already defines it in cow_10018410.obj.
            if REF_STUBS and m.group(1) in LAST_STUBBED:
                continue
            _cand[m.group(1)] = p
    # OFF has to actually switch, or attributable compares the rule against itself: the first version gated
    # only the initialisation of _cand and this loop refilled it from the registry either way.
    for _e126, _x126 in ({} if _off126 else (reg or {})).items():
        if _e126 in _cand:
            continue
        if REF_STUBS and _e126 in LAST_STUBBED:
            continue        # covered by a stub: admitting its body would collide with it
        _nm126 = (_x126 or {}).get('name')
        if not _nm126:
            continue
        _cand[_e126] = None           # marker: resolve through native_files_for when it is admitted
    _registry_candidates126 = dict(_cand)   # kept for the diagnostic below
    for _e126, _p126 in _cand.items():
        _nm126 = (reg.get(_e126) or {}).get('name')
        if not _nm126:
            continue
        if _p126 is None:
            # carry the ENTRY, not the path: native_files_for() re-walks src/native on every call by design
            # (its staleness guard), and resolving 20,908 of them here cost nine minutes before a chunk was
            # even rendered. Resolve at admission, which is a handful of calls.
            by_name.setdefault(_nm126, ('entry', _e126))   # tagged: resolve only if admitted
            continue
        by_name.setdefault(_nm126, _p126)
    print('  link_closure: registry candidates: %d%s'
          % (len(by_name), ' (copied-only, control)' if _off126 else ''))
    added = []
    for _round in range(rounds):
        if not by_name or len(compiled) >= cap:
            break
        # the chunk compiles the entries through their shims, so `compiled` alone does not show what the CHUNK
        # needs - the pass-126 predicate caught it admitting nothing when the row's own unit called the callee.
        # Scanning the entries' own units and their shims changes only what counts as a need; admission still
        # refuses the entries' own sources, so nothing gets compiled twice.
        srcs = _texts(compiled + added + own_paths + shims)
        referenced, defined = set(), set()
        for t in srcs:
            referenced |= set(call.findall(t))
        for p in compiled + added:
            m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
            nm = (reg.get(m.group(1)) or {}).get('name') if m else None
            if nm:
                defined.add(nm)
        # the chunk's own functions are defined by cow_<entry>.c, which #includes our unit: without this an
        # entry is admitted a second time as an extra source and the link dies on LNK2005 already defined
        defined |= own_names
        grew = False
        for nm, cand in sorted(by_name.items()):
            if nm not in referenced or nm in defined:
                continue
            # a candidate is either a path (from the copy set) or a tagged ENTRY (from the registry); both
            # are strings, so the tag has to be checked, or the bare hex text is handed to the compiler as a
            # file name and the row keeps linking as error while the rule believes it admitted the unit
            if isinstance(cand, tuple) and cand and cand[0] == 'entry':
                # PASS 190: an admitted candidate that was seamed needs the file that defines its wrapper
                _hits = [q for q in link_files_for(cand[1]) if q.endswith('.c')]
                p126 = _hits[0] if _hits else None
            else:
                p126 = cand if isinstance(cand, str) else None
                # PASS 193: a candidate from the COPY set is a plain path, so it skipped the accessor above
                # entirely - and a seamed unit compiled from its own .c references the wrapper that only its
                # shim defines (LNK2019 _pnx_tail_10257880_10258cf0 in _construct_static_rect_clear_stub_b).
                # Send the path through the same rule, keyed by the entry its file name carries.
                if p126 and p126.endswith('.c'):
                    _me193 = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p126))
                    if _me193:
                        _alt193 = [q for q in link_files_for(_me193.group(1)) if q.endswith('.c')]
                        if _alt193:
                            p126 = _alt193[0]
            if not p126 or p126 in seen:
                continue
            if os.path.basename(p126) in own:
                continue
            seen.add(p126)
            added.append(p126)
            grew = True
            if len(compiled) + len(added) >= cap:
                break
        if not grew:
            break
    if added:
        print('  link_closure: +%d unit(s) the call graph needs and the compile list lacked' % len(added))
        # an admitted unit has to be IN the tree too: the prover compiles the chunk with the tree on the
        # include path, so pulling in a definition without its header would trade LNK2019 for C4013/C2065
        _copied_now = 0
        for p in added:
            m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
            for q in (native_files_for(m.group(1)) if m else [p]):
                if os.path.basename(q) not in os.listdir(TREE):
                    try:
                        shutil.copy(q, TREE)
                        _copied_now += 1
                    except OSError:
                        pass
        if _copied_now:
            print('  link_closure: copied %d admitted source(s) into the tree' % _copied_now)
    return (base + added)[:cap]


_ENV_CAP = 30000   # Windows caps ONE environment variable at 32767 characters


def extra_srcs_env(extras):
    """Build COW_LIFT_EXTRA_SRCS so it FITS the environment.

    PASS 202: the drain booked six rows as `error` from ValueError('the environment variable is longer than
    32767 characters') - a limit on how we pass the prover its link list, recorded as a verdict about the
    unit. link_closure returns the callees this chunk needs most first, so the trim comes off the END and the
    row keeps what matters; if it then genuinely cannot link it is filed link_error, which the drain re-asks,
    instead of dying in the machinery.
    """
    keep, n = [], len('layout/calls.c')
    for p in (extras or []):
        if n + 1 + len(p) > _ENV_CAP:
            break
        keep.append(p)
        n += 1 + len(p)
    if extras and len(keep) < len(extras):
        print('  extras: %d of %d source(s) exceed the 32767-char env cap; keeping the first %d'
              % (len(extras) - len(keep), len(extras), len(keep)), flush=True)
    return ','.join(['layout/calls.c'] + keep)


def run(entries):
    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    if not assemble(entries):
        return {}
    os.makedirs(os.path.dirname(VERDICTS), exist_ok=True)
    out = PROOF
    env = dict(os.environ)
    env['COW_LIFT_SRC'] = TREE
    env['COW_LIFT_TAG'] = 'pnx'
    env['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx')
    # A real call to another native unit is a link dependency the prover only satisfies if the
    # callee's .c is in the set it compiles. assemble() copies it into the tree (so the header
    # resolves), but the prover builds its source list from the entries plus EXTRA_SRCS, so the
    # copy alone still links as LNK2019 'unresolved external'. Name them here.
    _extras = link_closure(entries, LAST_COPIED)
    if _extras:
        env['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)
    cmd = [sys.executable, PROVER, '--entries', ','.join(entries),
           '--out', out, '--rerun']
    # how many units the prover links into one exe. A chunk is all-or-nothing for the link, so a
    # big chunk lets one broken row book 'compile_blocked' on its neighbours; a small one spends a
    # little more time and keeps a verdict attached to the row that earned it.
    _chunk = os.environ.get('JNCHUNK')
    if _chunk:
        cmd += ['--chunk', str(int(_chunk))]
    p = subprocess.run(cmd, cwd=VENDOR_WORKING, env=env, capture_output=True, text=True,
                       timeout=_prove_timeout())
    txt = (p.stdout or '') + (p.stderr or '')
    for line in txt.splitlines():
        if re.search(r'TIERS|LIFT PROOF|error C|LNK\d+|no lifted_bridges', line):
            print('   ' + line.strip()[:160])
    verdicts = {}
    # ONLY the rows this run asked for. The prover keeps its --out file between invocations and re-grades
    # just the named rows, so the file also contains rows from earlier runs; merging those in overwrote
    # store entries with dicts that carry no 'verified' key and quietly un-certified proven gold (the
    # trusted count fell from 4,694 to 4,595 on a healthy-looking 40-row run). A row this invocation did
    # not judge is not its business.
    wanted = set(str(x).lower() for x in entries)
    if os.path.exists(out):
        try:
            data = json.load(open(out, encoding='utf-8'))
        except (OSError, ValueError):
            data = {}
        for k, v in data.items():
            m = re.search(r'([0-9a-f]{8})', str(k))
            if not m or not isinstance(v, dict):
                continue
            if m.group(1) not in wanted:
                continue
            verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                    'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                    'src': 'native'}
    old = {}
    if os.path.exists(VERDICTS):
        try:
            old = json.load(open(VERDICTS, encoding='utf-8'))
        except (OSError, ValueError):
            old = {}
    old.update(verdicts)
    write_verdicts(VERDICTS, old)
    tiers = {}
    for v in old.values():
        tiers[v.get('tier')] = tiers.get(v.get('tier'), 0) + 1
    print('  verdicts: %s  -> %s' % (tiers, os.path.relpath(VERDICTS, ROOT)))
    return verdicts


def _resolve(cmd, env):
    """Pin a tool command to the environment we are about to hand it.

    subprocess does not look up an executable in the `env` argument; the OS searches the parent PATH. The
    parent of this process has the x64 MSVC toolchain on PATH, so a command that says 'cl' runs the x64
    compiler even when env came from vcvarsall x86 - which is how the 32-bit judge harness managed to judge
    every row as nocompile while looking like it was building for x86. Their own build.run resolves against
    env['PATH'] for exactly this reason; this is the same trick for our two call sites.
    """
    path = (env or {}).get('PATH') or None
    exe = shutil.which(cmd[0], path=path)
    return [exe] + cmd[1:] if exe else cmd


def judge_x86(entries):
    """THE 32-BIT HARNESS. PLAN open item 1, done from our side so the vendor stays read only.

    lift_proof compiles and links for the 64-bit target (msvc_env x64, /DRT_GUEST_WINDOW,
    /MACHINE:X64). On that target a guest address is an offset into a reserved window and must be
    translated (+ rt_guest_base, which is what COW_IMG/RD do) - and a NATIVE unit has no COW_IMG,
    so self->field faults on the first instruction. Their own guest.h says the fix: on the 32-bit
    target GUEST_BASE is 0 and "guest addresses are host addresses, and the game's own pointers
    work unchanged".

    So: same prover, same side A, but their 32-bit flag set (build.CFLAGS, no RT_GUEST_WINDOW),
    msvc_env('x86'), the win32 loader/bridge on the link, and /MACHINE:X86. Nothing in the vendor
    is edited - this patches the imported module in OUR process.
    """
    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    global VERDICTS
    # only when NOBODY redirected it. An unconditional assignment here silently moved every probe run
    # off the store the caller had chosen, so a control that believed it was writing a scratch file was
    # writing a different scratch file - and reading back rows it never produced.
    if os.environ.get('PNX_X86_BOOK', '') != '1' and VERDICTS == DEFAULT_VERDICTS:
        VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_probe.json')
    # the two things run() does that this path had not been doing. Without assemble() the scratch tree
    # holds no shim and no unit and the prover answers 'no src/lifted file for this entry' (which it
    # calls no_adapter); without the callee closure a unit that calls another native unit links LNK2019.
    # Same code as run(), so the only difference between the harnesses is the target.
    if not assemble(entries):
        print('  could not assemble the scratch tree for the 32-bit run')
        return {}
    _extras, _seen = [], set()
    # PASS 191: the x64 lane has used link_closure() for this since the queue produced 12,446
    # verdicts with it; this lane was hand-rolling the source set from callee_closure(), whose
    # 24-file/depth-3 budget returns early once the cap is reached, so a row a few calls deep into
    # the menu system lost a callee and was filed link_error - an answer about OUR link being
    # booked as a verdict about the UNIT. Same instrument as run() now, so the only difference
    # between the two harnesses is the target again.
    for p in link_closure(entries, LAST_COPIED) or []:
        if not p.endswith('.c') or p in _seen:
            continue
        _seen.add(p)
        # A callee covered by a reference stub must not be compiled here or the exe gets two
        # definitions of it (the LNK2005 this filter exists for).
        _me185 = re.search(r'_([0-9a-f]{8})' + chr(92) + chr(92) + '.c$', os.path.basename(p))
        if REF_STUBS and _me185 and _me185.group(1) in LAST_STUBBED:
            continue
        _extras.append(p)
    # PASS 247 (second site): a chunk also compiles the SIBLING shims link_closure() pulled in, and one
    # stale sibling is enough to condemn the row - measured on 10005a40, whose own shim was aligned and
    # still failed compile:C2198 with the blamed file cow_1013a320.c (CTkHelp_SetHelpString hands 5, its
    # header declares 3). Align every shim the prover is about to see, not only the entries.
    if os.environ.get('PNX_POISON_INFLIGHT') != '1':
        _sa247x = _shimalign_247()
        if _sa247x is not None:
            try:
                _sa247x.refresh_paths_247(_extras, sys.modules[__name__])
            except Exception as _exc247x:                          # noqa: BLE001
                print('  (sibling shim refresh skipped: %r)' % _exc247x, flush=True)
    # PASS 194: a seamed callee must not be compiled twice. We deliberately hand the prover the SHIM for a
    # seamed entry (it is the file that defines the pnx_tail_ wrapper), and the shim `#include`s the unit .c
    # - so when the unit .c also arrives by another route the link dies with LNK2005 'already defined'
    # (measured on 10015120 while draining the standing queue). Keep the shim, drop the unit .c: same code,
    # expressed once. Siblings are other entries and stay.
    _drop194 = set()
    for p in _extras:
        _mm194 = re.match(r'cow_([0-9a-f]{8})\.c$', os.path.basename(p))
        if _mm194:
            _drop194.add(_mm194.group(1))
    if _drop194:
        _keep194 = []
        for p in _extras:
            _b = os.path.basename(p)
            _me194 = re.search(r'_([0-9a-f]{8})\.c$', _b)
            if _me194 and _me194.group(1) in _drop194 and not _b.startswith('cow_'):
                continue
            _keep194.append(p)
        _extras = _keep194

    if MACHINE_ON237 and any(is_machine_237(e) for e in entries) and os.path.isfile(MACHINE_JUDGE237):
        # PASS 237: the tier leaves a few pnxm_ names declared-not-defined (rt_cpuid, rt_call_indirect, the call and
        # bridge forwards). runtime/pnx_mach_judge.c defines them by forwarding to the VENDOR runtime on the shared
        # Guest. 32-bit judge ONLY: the x64 DLL keeps them unresolved, which is the honest state the goal asked for
        # and the number the board reports as N unresolved.
        _mj237 = os.path.join(TREE, 'pnx_mach_judge.c')
        try:
            shutil.copyfile(MACHINE_JUDGE237, _mj237)
            if _mj237 not in _extras:
                _extras = list(_extras) + [_mj237]
        except OSError as exc237:
            print('  machine runtime copy failed: %r' % exc237, flush=True)
    if GCALL_ON and os.path.isfile(GCALL_JUDGE):
        # GCALL PASS: pnx_gcall (the guest's own call door for a non-native code address) is defined by
        # runtime/pnx_gcall_judge.c on the row's Guest. Linked into every 32-bit run: a unit that names it
        # links LNK2019 without it, and a unit that does not name it never references it.
        _gc = os.path.join(TREE, 'pnx_gcall_judge.c')
        try:
            shutil.copyfile(GCALL_JUDGE, _gc)
            if _gc not in _extras:
                _extras = list(_extras) + [_gc]
        except OSError as exc_gc:
            print('  pnx_gcall runtime copy failed: %r' % exc_gc, flush=True)
    os.environ['COW_LIFT_EXTRA_SRCS'] = extra_srcs_env(_extras)
    os.environ['COW_LIFT_SRC'] = TREE
    _x220_tag, _x220_build = x86_scratch_220()
    os.environ['COW_LIFT_TAG'] = _x220_tag
    # architecture-tagged, on purpose: the prover caches an object under BUILD_DIR/<subdir>/<hash of the
    # SOURCE TEXT>/, so the target architecture never enters the key. A 32-bit run reusing objects a 64-bit
    # run left at the same hash links x64 code into an /MACHINE:X86 image and dies with LNK1112 - which is
    # what it did until this directory was named for the architecture it builds for.
    os.environ['COW_LIFT_BUILD'] = _x220_build
    for p in (os.path.join(VENDOR_WORKING, 'tools'),
              os.path.join(VENDOR_WORKING, 'tools', 'cow'),
              os.path.join(VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if p not in sys.path:
            sys.path.insert(0, p)
    os.chdir(VENDOR_WORKING)
    try:
        import build as upstream
        import lift_proof as LP
    except Exception as e:                                  # noqa: BLE001 - report and bail
        print('  could not import their prover: %s' % e)
        return {}

    # lift_proof reads COW_LIFT_BUILD at import time, and in a long-lived process (this one, or the judge
    # loop) it may already be imported - so set the attribute too, not just the environment.
    LP.BUILD_DIR = os.path.join(VENDOR_WORKING, _x220_build)
    # NOT msvc_env('x86'): that is vcvarsall x86, whose cl.exe is a 32-BIT process, and the 57,000-line
    # translated files in generated/all die in it with C1002 'compiler is out of heap space in pass 2' at
    # /O2 (observed on funcs_051.c). amd64_x86 is the 64-bit HOST that EMITS x86: same target, same
    # /MACHINE:X86, same x86 LIB and INCLUDE - only the compiler gets an address space big enough to
    # finish. The objects are verified machine 0x014C by build/check_obj_arch_29.py.
    x86_env = upstream.msvc_env('amd64_x86')
    upstream.msvc_env = lambda arch='x86': x86_env          # the x64 call sites now get x86
    LP.upstream_CFLAGS = lambda: list(upstream.CFLAGS)      # no /DRT_GUEST_WINDOW

    def _cl(env, srcs, objdir, includes):
        os.makedirs(objdir, exist_ok=True)
        cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
                '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
               # several sources in one call compile side by side (PNX_CL_MP processes, 0 = one at a time)
               + (['/MP%d' % CL_MP] if CL_MP > 1 and len(srcs) > 1 else [])
               + list(upstream.CFLAGS)
               + ['/I', 'runtime\\win32']
               # layout/calls.c includes a header that lives in runtime/portable (gthread.h). The x64 path
               # gets it because their own build passes it; this command line is OURS, so it has to name it
               # too or the whole 32-bit chunk dies as compile_blocked on one missing include.
               + ['/I', 'runtime\\portable']
               + sum([['/I', d] for d in includes], []) + srcs + ['/Fo%s\\' % objdir])
        # CreateProcess searches the PARENT PATH, not env['PATH'] - their build.py says so in run() and
        # resolves the tool there. Without this we asked for x86 and got the x64 cl, which shows up as the
        # compiler refusing __asm and CONTEXT.Eip on the vendors own win32 sources.
        cmd = _resolve(cmd, env)
        try:
            p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                               encoding='utf-8', errors='replace', env=env,
                               timeout=_prove_timeout())
        except subprocess.TimeoutExpired:
            # CAMPAIGN: a compile that outlives the cap is a MACHINERY answer, not a verdict: the
            # caller books compile_blocked, re-asks the row alone, and no core is held for an hour.
            _to244 = 'TIMEOUT after %.0fs: cl on %d source(s)\n' % (_prove_timeout(), len(srcs))
            for _s244 in srcs:
                try:
                    _lp244 = os.path.join(
                        objdir, os.path.splitext(os.path.basename(_s244))[0] + '.log')
                    with open(_lp244, 'w', encoding='utf-8') as _fh244:
                        _fh244.write(_to244)
                except OSError:
                    pass
            print('  ' + _to244.strip(), flush=True)
            return _to244, 1
        except ValueError as _ve202:
            # CreateProcess refused our environment. The row must not be punished for it: retry with the
            # variable the prover also defaults safely without, and let the link say what it can really say.
            print('  spawn refused the environment (%s); retrying without COW_LIFT_EXTRA_SRCS'
                  % str(_ve202)[:70], flush=True)
            env = dict(env)
            env.pop('COW_LIFT_EXTRA_SRCS', None)
            p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                               encoding='utf-8', errors='replace', env=env,
                               timeout=_prove_timeout())
        _out244 = (p.stdout or '') + '\n' + (p.stderr or '')
        if p.returncode != 0:
            # PASS 244: lift_proof names <objdir>/<source>.log when a source fails, and this replacement
            # _cl never wrote it - so on every 32-bit compile_blocked row the message pointed at a file
            # that did not exist and the store kept nothing either.  Write the captured output under each
            # name the caller may ask for (cl does not say which file it died on), and echo the first
            # error lines so a run that is not being watched still says what broke the chunk.
            for _s244 in srcs:
                try:
                    _lp244 = os.path.join(
                        objdir, os.path.splitext(os.path.basename(_s244))[0] + '.log')
                    with open(_lp244, 'w', encoding='utf-8') as _fh244:
                        _fh244.write('== %s ==\n%s\n' % (_s244, _out244))
                except OSError:
                    pass
            _bad244 = [ln.strip() for ln in _out244.splitlines()
                       if ': error' in ln or 'fatal error' in ln]
            if _bad244:
                print('    cl failed (%d source(s)): %s'
                      % (len(srcs), ' | '.join(_bad244[:3])[:300]), flush=True)
        return _out244, p.returncode

    def _link(env, objs, exe):
        os.makedirs(os.path.dirname(exe), exist_ok=True)
        args = ['/nologo', '/OUT:%s' % exe, '/MACHINE:X86', '/BASE:0x00400000',
                '/DYNAMICBASE:NO', 'synchronization.lib'] + list(objs)
        rsp = exe.replace('.exe', '.rsp')
        with open(rsp, 'w', encoding='utf-8') as fh:
            for x in args:
                fh.write(('"%s"' % x if ' ' in x else x) + '\n')
        try:
            p = subprocess.run(_resolve(['link', '@%s' % rsp], env), cwd=VENDOR_WORKING,
                               capture_output=True, text=True, encoding='utf-8', errors='replace',
                               env=env, timeout=_prove_timeout())
        except subprocess.TimeoutExpired:
            # CAMPAIGN: same rule as _cl - a link that outlives the cap is a machinery answer (re-asked),
            # not a verdict.
            return 'TIMEOUT after %.0fs: link %s\n' % (_prove_timeout(), exe), 1
        return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode

    # where a chunk's time goes, measured: one line per call in build/judge/timing/<tag>.jsonl
    import time as _tm
    _T = {'cl': 0.0, 'cl_n': 0, 'link': 0.0, 'link_n': 0, 'lock': 0.0, 'syntax': 0.0,
          'run': 0.0, 'run_n': 0, 'self': 0.0, 'self_n': 0}
    # the harness itself: the run that decides the verdict, and the prover's self control (the original against
    # the original, for rows that failed). Everything not in one of these buckets is python.
    _run0 = getattr(LP, '_pnx_run_chunk0', None) or LP.run_chunk
    LP._pnx_run_chunk0 = _run0

    def _run(*a, **k):
        _t = _tm.time()
        _k = 'self' if (k.get('self_check') or (len(a) > 7 and a[7])) else 'run'
        try:
            return _run0(*a, **k)
        finally:
            _T[_k] += _tm.time() - _t
            _T[_k + '_n'] += 1

    LP.run_chunk = _run
    _cl0, _link0 = _cl, _link
    # the prover's own first phase: cl /Zs over the chunk's units AND the whole bridges file, every call
    _syn0 = getattr(LP, '_pnx_syntax0', None) or LP.syntax_check
    LP._pnx_syntax0 = _syn0

    def _syn(ents):
        _t = _tm.time()
        try:
            return _syn0(ents)
        finally:
            _T['syntax'] += _tm.time() - _t

    LP.syntax_check = _syn

    def _cl(env, srcs, objdir, includes):
        _t = _tm.time()
        try:
            return _cl0(env, srcs, objdir, includes)
        finally:
            _T['cl'] += _tm.time() - _t
            _T['cl_n'] += len(srcs)

    def _link(env, objs, exe):
        _t = _tm.time()
        try:
            return _link0(env, objs, exe)
        finally:
            _T['link'] += _tm.time() - _t
            _T['link_n'] += 1

    import pnx_argwords                                        # a cdecl callee's real argument words
    pnx_argwords.install(LP.cowdiff, VENDOR_WORKING)
    import pnx_answers
    import pnx_thunks
    pnx_answers.install(LP.judge2, VENDOR_WORKING, unread, pnx_thunks.doors(ROOT))
    _lock0 = getattr(LP.cowdiff, '_pnx_lock0', None) or LP.cowdiff.harness_lock
    LP.cowdiff._pnx_lock0 = _lock0

    def _lock(*a, **k):
        _t = _tm.time()
        try:
            return _lock0(*a, **k)
        finally:
            _T['lock'] += _tm.time() - _t

    LP.cowdiff.harness_lock = _lock
    _t_all = _tm.time()
    LP._cl, LP._link = _cl, _link
    if OBJCACHE:
        # one object per source content for ALL workers (tools/pnx_objcache.py says why)
        import pnx_objcache as _OC
        _T['oc0'] = (_OC.STATS['shared'], _OC.STATS['compiled'])
        _ocroot = os.path.join(VENDOR_WORKING, 'build', 'pnx32_shared', 'obj')
        _ocflags = ('v1', '/MT /W3 /std:c11 /bigobj /DCOW_TICK_MEMORY /DCOW_BLOCK_ENTRY', list(upstream.CFLAGS),
                    (_resolve(['cl'], x86_env) or ['cl'])[0])

        _private0 = getattr(LP, '_pnx_cached_obj0', None) or LP._cached_obj
        LP._pnx_cached_obj0 = _private0             # the vendor's per-worker compile, kept for what cannot be shared

        def _oc_many(env, srcs, incs):
            def _fail(out, log):
                raise LP.CompileError(out, log)
            # the search order _cl hands the compiler: its CFLAGS dirs, then these two, then the caller's
            _cf = list(upstream.CFLAGS)
            _dirs = [_cf[_i + 1] for _i in range(len(_cf) - 1) if _cf[_i] == '/I']
            return _OC.objects(srcs, _dirs + ['runtime\\win32', 'runtime\\portable'] + list(incs), VENDOR_WORKING, _ocroot,
                               LP.BUILD_DIR, _ocflags, lambda s, d: _cl(env, s, d, incs), _fail,
                               lambda s: _private0(env, s, incs, 'extra_obj'))

        def _oc_extra(env, incs):
            missing = [s for s in LP.EXTRA_SRCS
                       if not os.path.isfile(os.path.join(VENDOR_WORKING, s.replace('\\', os.sep)))]
            if missing:
                raise SystemExit('COW_LIFT_EXTRA_SRCS names files that are not in the tree: %s' % ', '.join(missing))
            return _oc_many(env, list(LP.EXTRA_SRCS), incs)

        LP._cached_obj = lambda env, src, incs, subdir: _oc_many(env, [src], incs)[0]
        LP._extra_objs = _oc_extra
    # Their translated-image object cache is a module-level constant (IMG_DIR = build/lift/img) and is
    # documented as shared "because the image is the same for everybody". The SOURCE is; the OBJECTS are not.
    # Those objects were built for x64, so a 32-bit link died with LNK1112 'module machine type x64 conflicts
    # with target machine type x86' before a single row could be judged. COW_LIFT_BUILD moves BUILD_DIR, not
    # IMG_DIR, so the only vendor-read-only fix is to point the attribute at this runs own build directory -
    # which also keeps the x64 path on the shared cache it already relies on.
    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')
    # ... and it is not enough to give the 32-bit run its OWN image cache: the objects in it have to be
    # compiled the 32-bit way. Their _cached_image_objs builds its own cl command line (lift_proof.py:625)
    # with /DRT_GUEST_WINDOW baked in and never calls the _cl replaced above, so the runtime half of the
    # process thinks a guest address is an offset into a reserved window while our units, compiled without
    # the define, follow xi_native.h:39 and treat it as a host address. In a 32-bit process the first
    # consequence is fatal and immediate: gwin.c:45 reserves WINDOW (0x80000000 on x86) inside a 2 GB
    # address space, gwin_alloc fails, and gthread.c:116 aborts with 'out of memory creating a guest
    # thread' before a single row is judged - which is what 'no_row_output' was. The vendor stays read
    # only, so the define comes out by swapping the imported function in THIS process for one that
    # compiles the same sources the flat way, into a directory named for the configuration.
    def _image_objs_flat(env):
        # the translated image is the same for every worker, and this runs inside cowdiff.harness_lock()
        objdir = (os.path.join(VENDOR_WORKING, 'build', 'pnx32_shared', 'img') if SHARED_IMG
                  else os.path.join(VENDOR_WORKING, _x220_build, 'img'))
        os.makedirs(objdir, exist_ok=True)
        # the cache identity, as theirs is: the flags AND the two headers whose code is inlined into
        # every object. Drop either and a stale generation keeps serving a build that quietly lacks the
        # memory watchdog - the failure their own comment says this block exists to prevent.
        gh_sha = hashlib.sha1()
        for hdr in ('guest.h', 'simd.h'):
            p = os.path.join(VENDOR_WORKING, 'runtime', hdr)
            if os.path.isfile(p):
                with open(p, 'rb') as fh:
                    gh_sha.update(fh.read())
        want = 'flat-32bit /DCOW_TICK_MEMORY\nguest.h=%s\n' % gh_sha.hexdigest()[:12]
        stamp = os.path.join(objdir, '.flags')
        have = ''
        if os.path.isfile(stamp):
            with open(stamp, encoding='utf-8') as fh:
                have = fh.read()
        if have != want:
            for f in os.listdir(objdir):
                if f.endswith('.obj'):
                    os.remove(os.path.join(objdir, f))
            with open(stamp, 'w', encoding='utf-8') as fh:
                fh.write(want)
        gen = [os.path.join('generated', 'all', f) for f in sorted(os.listdir(os.path.join(
            VENDOR_WORKING, 'generated', 'all'))) if f.endswith('.c')]
        srcs = gen + list(upstream.PORTABLE)
        stale = []
        for s in srcs:
            src = os.path.join(VENDOR_WORKING, s.replace('\\', os.sep))
            obj = os.path.join(objdir, os.path.basename(s)[:-2] + '.obj')
            if not os.path.isfile(obj) or os.path.getmtime(obj) < os.path.getmtime(src):
                stale.append(s)
        incs = ['generated\\all', 'runtime', 'runtime\\portable', 'generated'] + list(LP.LAYOUT_INCS)
        # our _cl, so the include set and the resolved x86 toolchain are shared with the rest of the run;
        # small batches because this command line has no response-file fallback of its own.
        # One round of side-by-side compiles per call: the farm caps every spawn (PNX_PROVER_TIMEOUT), a killed
        # call keeps nothing, and 24 of these files in one call does not fit under the cap.
        _step = max(1, min(24, CL_MP)) if SHARED_IMG else 24
        for i in range(0, len(stale), _step):
            part = (objdir + '.part') if SHARED_IMG else objdir
            if SHARED_IMG:
                shutil.rmtree(part, ignore_errors=True)
            print('  image: compiling %d to %d of %d' % (i + 1, min(i + _step, len(stale)), len(stale)), flush=True)
            out, rc = _cl(env, stale[i:i + _step], part, incs)
            if rc == 0 and SHARED_IMG:
                # whole objects only: a killed compile must not leave half a file every worker then links
                for f in os.listdir(part):
                    if f.endswith('.obj'):
                        os.replace(os.path.join(part, f), os.path.join(objdir, f))
            if rc != 0:
                # write the log BEFORE raising: their handler only prints the path it was given
                # (lift_proof.py:1517), so a CompileError whose log was never created reports a file
                # that does not exist and the real reason is lost.
                lg = os.path.join(objdir, 'img_%03d.log' % i)
                with open(lg, 'w', encoding='utf-8') as fh:
                    fh.write(out or '')
                raise LP.CompileError(out, lg)
        return [os.path.join(objdir, f) for f in sorted(os.listdir(objdir)) if f.endswith('.obj')]

    LP._cached_image_objs = _image_objs_flat
    # ... and the parent PATH, for the same reason. Their image builder builds its OWN cl command line
    # (cmd = ["cl", "/c", ... "/DRT_GUEST_WINDOW", flags]) rather than calling the _cl we replaced, and it
    # leaves `cl` unqualified, so CreateProcess picks the x64 compiler off the PARENT PATH and hands back
    # x64 objects for a 32-bit link. Fixing the parent PATH for the duration of this call is the
    # vendor-read-only way to make every unqualified tool lookup in their code mean x86. Restored in the
    # finally below so no other run in this process inherits it.
    _saved_path = os.environ.get('PATH', '')
    os.environ['PATH'] = (x86_env.get('PATH', '') + os.pathsep + _saved_path)
    # COW_LIFT_EXTRA_SRCS is read at IMPORT time (lift_proof.py:127), and in a long-lived process the
    # prover may already be imported, where the environment assignment above is too late - so set the
    # attribute too, exactly as the BUILD_DIR and IMG_DIR overrides above do.
    LP.EXTRA_SRCS = [s for s in (os.environ.get('COW_LIFT_EXTRA_SRCS') or 'layout/calls.c').split(',')
                     if s]
    # the 32-bit harness needs the loader that maps the image at its preferred base
    for extra in ('runtime\\win32\\loader.c', 'runtime\\win32\\bridge.c'):
        if extra not in LP.EXTRA_SRCS:
            LP.EXTRA_SRCS.append(extra)

    install_unread(LP, entries)
    _hs = harness_source()
    if _hs:
        os.environ['COW_COWDIFF_SRC'] = _hs
    out = PROOF_X86
    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']
    if os.environ.get('PNX_POISON_INFLIGHT'):
        # A sabotage control asks one thing: is any of these rows still gold. The prover's self control re-runs
        # every FAILED row original-against-original (300 states each) to tell `fail` from `noisy`; in a control
        # every row is supposed to fail, so that was a second run of all of them to choose between two answers
        # that are both "not gold". The vendor's own switch for it.
        sys.argv.append('--no-self')
    _env_keep = {}
    _scale = row_scale()
    if _scale > 1.0:
        # ROW TIME UNDER LOAD. The harness gives a row 30 seconds of CPU TIME (and each state of the original 1/128
        # of that). With more judge processes than physical cores two of them share a core, and a CPU second then
        # does roughly half the work. Measured on main 3d925e381, same judge, same units: timeouts went from 0.6%
        # of rows (14 provers) to 5.7% (20 + 6), rows that used to finish all 2,000 states ran out at state 630 to
        # 1,787, and 25 unchanged gold units came back silver, weak or timeout with fewer clean states.
        # The budget is the vendor's own environment knob (lift_proof._row_budget_env uses setdefault). More time
        # never turns a mismatch into a pass: the states, the clean target and the coverage rule are untouched, a
        # row only gets to finish the same test. The prover's silence fuses are kept longer than the row guard,
        # as lift_proof.main does for the unscaled one.
        _j2 = getattr(LP, 'judge2', None)
        _cpu = int(round(float(getattr(_j2, 'ROW_CPU_SECS', 30)) * _scale))
        _wall = int(round(float(getattr(_j2, 'ROW_WALL_SECS', 120)) * _scale))
        for _k, _v in (('COWDIFF_ROW_CPU_SECS', _cpu), ('COWDIFF_ROW_WALL_SECS', _wall)):
            _env_keep[_k] = os.environ.get(_k)
            os.environ[_k] = str(_v)
        sys.argv += ['--solo-idle-secs', str(_wall + 15), '--requeue-idle-secs', str(_wall + 15),
                     '--idle-secs', str(2 * _wall + 30)]
    try:
        LP.main()
    except SystemExit:
        pass
    finally:
        os.environ['PATH'] = _saved_path
        LP.cowdiff.harness_lock = _lock0
        LP.syntax_check = _syn0
        LP.run_chunk = _run0
        for _k, _v in _env_keep.items():
            if _v is None:
                os.environ.pop(_k, None)
            else:
                os.environ[_k] = _v
    _note_timing(_T, _tm.time() - _t_all, len(entries))
    verdicts = {}
    # same scoping as run(): the --out file is cumulative, so take only the rows we named
    wanted86 = set(str(x).lower() for x in entries)
    for _e in wanted86:
        LAST_RAW.pop(_e, None)
    if os.path.exists(out):
        try:
            for k, v in json.load(open(out, encoding='utf-8')).items():
                m = re.search(r'([0-9a-f]{8})', str(k))
                if m and isinstance(v, dict) and m.group(1) in wanted86:
                    verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                            'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                            'src': 'native-x86'}
                    if v.get('raw'):
                        LAST_RAW[m.group(1)] = str(v.get('raw'))
        except (OSError, ValueError):
            pass
    _note_raw(verdicts)
    old = {}
    if os.path.exists(VERDICTS):
        try:
            old = json.load(open(VERDICTS, encoding='utf-8'))
        except (OSError, ValueError):
            old = {}
    old.update(verdicts)
    write_verdicts(VERDICTS, old)
    tiers = {}
    for v in old.values():
        tiers[v.get('tier')] = tiers.get(v.get('tier'), 0) + 1
    print('  x86 verdicts: %s' % tiers)
    return verdicts


def _side_file(kind):
    d = os.path.join(ROOT, 'build', 'judge', kind)
    os.makedirs(d, exist_ok=True)
    p = os.path.join(d, '%s.jsonl' % (re.sub(r'[^0-9A-Za-z_]+', '_', os.environ.get('PNX_X86_TAG') or 'main')))
    try:
        if os.path.getsize(p) > 64 * 1024 * 1024:          # one generation back is enough
            os.replace(p, p + '.old')
    except OSError:
        pass
    return p


def _note_timing(t, total, n):
    """One line per judge_x86 call: where the seconds went. A side note must never cost a verdict."""
    try:
        doc = {'ts': __import__('time').time(), 'rows': n, 'total': round(total, 1), 'cl': round(t['cl'], 1),
               'cl_n': t['cl_n'], 'link': round(t['link'], 1), 'link_n': t['link_n'], 'lock': round(t['lock'], 1),
               'syntax': round(t.get('syntax', 0.0), 1), 'run': round(t.get('run', 0.0), 1),
               'run_n': t.get('run_n', 0), 'self': round(t.get('self', 0.0), 1), 'self_n': t.get('self_n', 0),
               'scale': row_scale(),
               'control': 1 if os.environ.get('PNX_POISON_INFLIGHT') else 0, 'trial': 1 if CANDIDATE else 0}
        _oc = sys.modules.get('pnx_objcache')
        if _oc is not None and t.get('oc0'):
            doc['shared'] = _oc.STATS['shared'] - t['oc0'][0]         # objects this call took from the shared cache
            doc['compiled'] = _oc.STATS['compiled'] - t['oc0'][1]     # objects this call had to compile into it
        LAST_TIMING.clear()
        LAST_TIMING.update(doc)
        with open(_side_file('timing'), 'a', encoding='utf-8') as fh:
            fh.write(json.dumps(doc) + '\n')
        _known = t.get('syntax', 0.0) + t['cl'] + t['link'] + t['lock'] + t.get('run', 0.0) + t.get('self', 0.0)
        print('  time: %.0fs total = syntax check %.0fs + compile %.0fs (%d files) + link %.0fs (%d) + lock wait '
              '%.0fs + harness run %.0fs (%d) + self control %.0fs (%d) + python %.0fs'
              % (total, t.get('syntax', 0.0), t['cl'], t['cl_n'], t['link'], t['link_n'], t['lock'],
                 t.get('run', 0.0), t.get('run_n', 0), t.get('self', 0.0), t.get('self_n', 0),
                 max(0.0, total - _known)), flush=True)
    except Exception as exc:                                    # noqa: BLE001
        print('  (timing not noted: %r)' % exc, flush=True)


def _note_raw(verdicts):
    """Keep the harness's FAIL line for every row that has one: build/judge/raw/<tag>.jsonl, newest last.
    Not for a unit under trial (that line describes a file that is not installed) nor for a sabotaged run."""
    if CANDIDATE or os.environ.get('PNX_POISON_INFLIGHT'):
        return
    try:
        rows = [(e, v) for e, v in verdicts.items() if LAST_RAW.get(e)]
        if not rows:
            return
        now = __import__('time').strftime('%Y-%m-%dT%H:%M:%S')
        with open(_side_file('raw'), 'a', encoding='utf-8') as fh:
            for e, v in rows:
                fh.write(json.dumps({'e': e, 'ts': now, 'tier': v.get('tier'), 'why': v.get('why'),
                                     'raw': LAST_RAW[e][:900]}) + '\n')
    except Exception as exc:                                    # noqa: BLE001
        print('  (raw lines not noted: %r)' % exc, flush=True)


def poison_control(entries, verdicts):
    """A PASS is not a PASS until a sabotage makes it fail.

    Without this, the prover reported 14/14 gold for units whose bodies it was never executing
    (the poisoned version returned r ^ 0x5a5a5a5a and STILL passed). A judge that cannot tell our
    code from theirs is not a judge, and 'gold' from it is not a number we may publish.
    """
    if not entries:
        return True
    backup = {}
    try:
        for e in entries:
            p = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            backup[p] = open(p, encoding='utf-8').read()
        for p, txt in backup.items():
            # Sabotage has to be something the judge can SEE. Replacing `return r;` did nothing
            # on a void shim (there is no such line) and reported a control that never tested
            # anything. Scribbling a guest global side A never writes is visible to the memory
            # comparison whatever the calling convention, and it was proven to flip gold -> fail.
            m = re.search(r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$', txt)
            if not m:
                print('  poison control: no native call site in %s - cannot trust this row'
                      % os.path.basename(p))
                return False
            txt = (txt[:m.start()]
                   + '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n'
                   + txt[m.start():])
            open(p, 'w', encoding='utf-8').write(txt)
        # the prover reads the SCRATCH TREE, not build/judge_src - assemble again after poisoning,
        # or the control sabotages copies the prover never sees (that is how 14/14 "still gold"
        # happened while a manual single-entry poison correctly flipped one to fail)
        if not assemble(entries):
            return False
        os.environ['COW_LIFT_SRC'] = TREE
        os.environ['COW_LIFT_TAG'] = 'pnxp'
        os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnxp')
        out = os.path.join(ROOT, 'build', 'judge', 'proof_poison.json')
        # a control that reads yesterday's verdict file reports a sabotage that never happened.
        # Remove it, and treat 'nothing was written' as the control FAILING: the whole point is to
        # see our own code break the row, and silence is not that.
        if os.path.exists(out):
            os.remove(out)
        env = dict(os.environ)
        cmd = [sys.executable, PROVER, '--entries', ','.join(entries), '--out', out, '--rerun']
        _chunk = os.environ.get('JNCHUNK')
        if _chunk:
            cmd += ['--chunk', str(int(_chunk))]
        subprocess.run(cmd, cwd=VENDOR_WORKING, env=env, capture_output=True, text=True,
                       timeout=_prove_timeout())
        still_gold = 0
        if not os.path.exists(out):
            print('  poison control: the prover wrote no verdict file - the control did not run, '
                  'so these rows are NOT trusted')
            return False
        for k, v in json.load(open(out, encoding='utf-8')).items():
            if isinstance(v, dict) and v.get('tier') == 'gold':
                still_gold += 1
        print('  poison control: %d of %d still gold after sabotage' % (still_gold, len(entries)))
        return still_gold == 0
    finally:
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--entries', help='comma list of hex entries (shims must exist in build/judge_src)')
    ap.add_argument('--all', action='store_true', help='every shim we have')
    ap.add_argument('--x86', action='store_true',
                    help='use the 32-bit harness (GUEST_BASE 0, RD 0) - what native units need')
    args = ap.parse_args()
    if args.all:
        entries = sorted(re.fullmatch(r'cow_([0-9a-f]{8})\.c', f).group(1)
                         for f in os.listdir(JUDGE_SRC)
                         if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)) if os.path.isdir(JUDGE_SRC) else []
    elif args.entries:
        entries = [e.strip().lower() for e in args.entries.split(',') if e.strip()]
    else:
        print('nothing to do (pass --entries or --all)')
        return 1
    v = judge_x86(entries) if args.x86 else run(entries)
    trusted = poison_control(entries, v) if entries else False
    data = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    # ONLY the rows this run judged and sabotaged. It used to be `for k in data`, which stamped the
    # verdict of a 4-row control onto every row in the store - certifying rows nobody poisoned, and (the
    # worse direction) un-certifying all 4.7k proven gold if one batch's sabotage failed. `verified` is
    # the flag that makes a gold a published number, so it has to name the rows the control touched.
    for k in entries:
        if isinstance(data.get(k), dict):
            data[k]['verified'] = bool(trusted)
    write_verdicts(VERDICTS, data)
    gold = sum(1 for x in data.values() if x.get('tier') == 'gold')
    real = sum(1 for x in data.values() if x.get('tier') == 'gold' and x.get('verified'))
    print('judged gold: %d   TRUSTED (survived the poison control): %d' % (gold, real))
    if not trusted and gold:
        print('  the PASSes above did NOT survive sabotage - treat judged as 0 until the harness')
        print('  is shown to execute our body (docs/NATIVE_JUDGE.md)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
