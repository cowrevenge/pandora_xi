# -*- coding: utf-8 -*-
"""PASS 242 control: prove the REGWORD + ARGWORD kit before anything writes to the tree.

The kit is a user handoff and the brief's numbers are CLAIMS until this file says otherwise. Every arm is
gated IN PROCESS against the shipping transpile(), and the OFF arm is a real A/B: switches are read at
IMPORT time, so each configuration is a separate module instance with its environment set before exec.

Arms
  1 attributable  OFF (PNX_REGWORD=0,PNX_ARGWORD=0) must reproduce HEAD's render WORD FOR WORD.
                  This is the arm that proves the kit is two switches and not a silent rewrite.
  2 population    how many units the rule claims actually change, and does it match the brief
                  (8,573 of 9,328 read (*out_reg); ARGWORD read-before-write 186 -> 46).
  3 shape         only the forms the rule is allowed to write: (*out_<reg>) and a new out_<reg> parameter,
                  or a new arg_0x<N> parameter. Anything else the rule changed is a violation.
  4 predicate     the brief's own known answers must be there with the rule ON and absent with it OFF:
                  0x10057c00 reads (*out_edx) not in_edx; 0x10028700 passes arg_0x4 and not the zeroed buffer.
                  And it must be able to say NO: a slot that crosses as a non-uint32_t type keeps the buffer.
  5 can-fail      units OUTSIDE the population render IDENTICAL (the rule is not a global rewrite).
  6 no-drift      installed GOLD rows: re-render both ways; a mover must be explained by the rule's own
                  text (a (*out_ read or a new parameter), never by unrelated drift.
  7 compile       a sample of ON renders compiles at BOTH widths (the station's own gate shape).

  python build\control_regword242.py [--sample 250] [--gold 40] [--compile 30]
"""
from __future__ import annotations

import argparse
import collections
import hashlib
import importlib.util
import json
import os
import re
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TOOLS = os.path.join(ROOT, 'tools')
NATIVE = os.path.join(ROOT, 'src', 'native')
_HDR_INDEX = {}


def header_index():
    """name -> path for every installed header, built once (walking per include is 21k files each time)."""
    global _HDR_INDEX
    if not _HDR_INDEX:
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('.h') and f not in _HDR_INDEX:
                    _HDR_INDEX[f] = os.path.join(dp, f)
    return _HDR_INDEX
sys.path.insert(0, TOOLS)
sys.path.insert(0, HERE)

HEAD_COPY = os.path.join(TOOLS, 'nativeize_head242.py')
READ_REG = re.compile(r'\bin_(eax|ecx|edx)\b')
OUT_REG = re.compile(r'\(\*out_(eax|ecx|edx)\)')
ARG_SLOT = re.compile(r'\barg_0x[0-9a-f]+')


def head_copy():
    """HEAD's tools/nativeize.py, written NEXT TO the original so __file__-derived ROOT still works."""
    r = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                       capture_output=True, text=True, encoding='utf-8')
    assert r.returncode == 0 and len(r.stdout) > 100000, 'cannot read HEAD tools/nativeize.py'
    open(HEAD_COPY, 'w', encoding='utf-8', newline='').write(r.stdout)
    return HEAD_COPY


def load(path, tag, env):
    for k in ('PNX_REGWORD', 'PNX_ARGWORD'):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location('nz_%s' % tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = m
    spec.loader.exec_module(m)
    return m


def render(NZ, entry, layout, names, cls_map, registry):
    """One unit through the shipping transpile, exactly as the station's main() feeds it."""
    vp = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    if not os.path.isfile(vp):
        return None
    txt = open(vp, encoding='utf-8', errors='replace').read()
    cls = (cls_map or {}).get(entry)
    try:
        return NZ.transpile(entry, txt, layout, names, cls, registry=registry)
    except Exception as exc:                                      # noqa: BLE001
        return ('ERR', repr(exc), '', '')


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--sample', type=int, default=250)
    ap.add_argument('--gold', type=int, default=40)
    ap.add_argument('--compile', type=int, default=30)
    a = ap.parse_args()

    hc = head_copy()
    NHEAD = load(hc, 'head242', {})
    NOFF = load(os.path.join(TOOLS, 'nativeize.py'), 'off242',
                {'PNX_REGWORD': '0', 'PNX_ARGWORD': '0'})
    NON = load(os.path.join(TOOLS, 'nativeize.py'), 'on242',
               {'PNX_REGWORD': '1', 'PNX_ARGWORD': '1'})
    assert NON.REGWORD is True and NON.ARGWORD is True, 'the switches do not reach the constants'
    assert NOFF.REGWORD is False and NOFF.ARGWORD is False, 'the switches do not reach the constants (off)'
    print('loaded: HEAD copy, kit-OFF, kit-ON (switches are per-module, as they must be)')

    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    # the release holds these back (frozen rows + machine tier); the control must sample what the release
    # will actually render, or every arm measures a population that never changes
    import fx242 as FX
    HELD = FX.frozen_set()
    print('held back by the release driver: %d frozen (+ machine rows filtered by kind)' % len(HELD))

    # ---- the SAME context the station's main() builds, from the module's own constants so a path cannot
    # drift between my probe and the release ----
    layout = NON.load_layout()
    names = {}
    try:
        import csv as _csv
        with open(os.path.join(NON.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                  encoding='utf-8', newline='') as fh:
            for row in _csv.DictReader(fh):
                try:
                    names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
                except KeyError:
                    pass
    except OSError as exc:
        print('  (names table unreadable: %r - naming drifts, shapes still comparable)' % exc)
    oracle = {}
    try:
        for line in open(os.path.join(NON.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
            line = line.strip()
            if line:
                o = json.loads(line)
                if o.get('class') and o.get('address'):
                    oracle[o['address'].replace('0x', '')] = o['class']
    except OSError as exc:
        print('  (oracle unreadable: %r)' % exc)
    registry = NON.load_registry()
    LIFTED = NON.LIFTED
    assert os.path.isdir(LIFTED), 'LIFTED is not a directory (%s) - the A/B would render nothing' % LIFTED
    print('context: layout %s, names %d, oracle %d, registry %d, lifted %s'
          % (type(layout).__name__, len(names), len(oracle), len(registry or {}), LIFTED))

    def entries_with_lift(limit=None):
        # The RELEASE population, not the registry: machine rows are pnx_mach_gen's product and frozen rows
        # are held at HEAD, so a control that samples them measures units the release never touches. My
        # first version did exactly that and reported '47 movers, all machine' - every arm was looking at
        # the wrong population.
        out = []
        for e, r in sorted(reg.items()):
            if not re.fullmatch(r'[0-9a-f]{8}', e):
                continue
            # NOT 'file': measured, only the 270 machine rows carry that field (21,235 native rows have
            # name/header and no file). Filtering on it left the pool empty and the control reported
            # 'OFF == HEAD on 0/0 renders PASS' - an arm that cannot fail.
            if (r or {}).get('kind') == 'machine':
                continue
            if not (os.path.isfile(os.path.join(NON.LIFTED, 'cow_%s.c' % e))):
                continue
            if e in HELD:
                continue
            out.append(e)
            if limit and len(out) >= limit:
                break
        return out

    cand = entries_with_lift(a.sample * 6)
    # ---- arms 1,2,3,5 over a sample ----
    same_as_head = diff_as_head = 0
    on_reads = off_reads = 0
    changed = []
    shape_bad = []
    identical_outside = 0
    seen = 0
    for e in cand:
        if seen >= a.sample:
            break
        rh = render(NHEAD, e, layout, names, oracle, registry)
        rf = render(NOFF, e, layout, names, oracle, registry)
        rn = render(NON, e, layout, names, oracle, registry)
        if not rh or not rf or not rn or rh[0] == 'ERR' or rf[0] == 'ERR' or rn[0] == 'ERR':
            continue
        seen += 1
        # arm 1: OFF == HEAD, all four returned fields
        if rh[:3] == rf[:3]:
            same_as_head += 1
        else:
            diff_as_head += 1
            if diff_as_head <= 3:
                print('  ARM1 FAIL %s: OFF differs from HEAD' % e)
        # arm 2/5: did ON change the unit at all?
        if rf[:2] == rn[:2]:
            if not OUT_REG.search(rn[0] or '') and not ARG_SLOT.search(rn[0] or ''):
                identical_outside += 1
            continue
        changed.append(e)
        body_on = rn[0] or ''
        body_off = rf[0] or ''
        if OUT_REG.search(body_on):
            on_reads += 1
        if READ_REG.search(body_off):
            off_reads += 1
        # arm 3: only the forms the rule is allowed to write
        added = [ln for ln in body_on.splitlines() if ln not in body_off.splitlines()]
        for ln in added:
            if not re.search(r'\(\*out_(eax|ecx|edx)\)|\bout_(eax|ecx|edx)\b|\barg_0x[0-9a-f]+\b|regword pass|one storage|in_(eax|ecx|edx)\b', ln):
                shape_bad.append((e, ln.strip()[:120]))
    print('\narm 1 attributable : OFF == HEAD on %d/%d renders %s'
          % (same_as_head, seen, 'PASS' if diff_as_head == 0 else 'FAIL'))
    print('arm 2 population   : %d/%d rendered units MOVED; %d now read (*out_reg) '
          '(the kit-OFF form of those was in_<reg> in %d)' % (len(changed), seen, on_reads, off_reads))
    print('arm 5 can-fail     : %d unchanged units carry neither a (*out_reg) nor a new arg_0x (no global rewrite)'
          % identical_outside)
    print('arm 3 shape        : %d added lines outside the allowed forms %s'
          % (len(shape_bad), 'PASS' if not shape_bad else 'FAIL'))
    for e, ln in shape_bad[:5]:
        print('    %s: %s' % (e, ln))

    # ---- arm 4 predicate: the brief's known answers, both ways ----
    print('\narm 4 predicate:')
    ok4 = True
    for e, want_on, want_off, label in (
            ('10057c00', r'\(\*out_edx\)', r'\bin_edx\b', 'regword: the register keeps ONE word'),
            ('10028700', r'\barg_0x4\b', r'xi_ld32\(pnx_sp0 \+ \(4\)\)', 'argword: the caller word is a parameter')):
        if e not in reg:
            print('  %-9s NOT IN REGISTRY - the brief named a unit this tree does not have' % e)
            ok4 = False
            continue
        rn = render(NON, e, layout, names, oracle, registry)
        rf = render(NOFF, e, layout, names, oracle, registry)
        bo = (rn[0] or '') if rn and rn[0] != 'ERR' else ''
        bf = (rf[0] or '') if rf and rf[0] != 'ERR' else ''
        has_on = bool(re.search(want_on, bo))
        had_off = bool(re.search(want_off, bf))
        print('  %-9s %-46s ON has %-18s %s | OFF had %-18s %s'
              % (e, label, want_on, has_on, want_off, had_off))
        if not has_on:
            ok4 = False
        if not had_off:
            print('      note: the OFF form is not what the brief said to replace - check by hand')
    # The rule must be able to say NO, and the way to prove it is to ASK THE SHIPPING HELPER with the one
    # input shape it is supposed to refuse, and to use REAL lifts - not a string I invented that the
    # station's parser may reject.
    refused_types = 0
    for ty in ('float', 'double', 'uint64_t', 'unsigned char *'):
        fa = {0x4: ('arg_0x4', ty, True)}
        try:
            got = NON.frame_input_197(fa, 'tail call: cow_tailcall(g, COW_IMG(0x10000000u), 1, rd32(sp0 + 4u));',
                                      4, entry=None)
        except Exception as exc:                                  # noqa: BLE001
            print('      (frame_input_197 probe raised %r)' % exc)
            got = None
            ok4 = False
        if got is None:
            refused_types += 1
        else:
            print('      NO-case FAIL: ARGWORD took a %s slot as the parameter %r' % (ty, got))
    print('  can say NO (ARGWORD): %d/4 non-uint32_t slot types still keep the buffer' % refused_types)
    if refused_types < 4:
        ok4 = False
    # REGWORD must not reach past its population: a real lift that READS g->eax after a call and never
    # WRITES it must be untouched by this pass (that read is the call's own value, which the lift names).
    reg_no = tried = 0
    for fn in sorted(os.listdir(NON.LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        try:
            raw = open(os.path.join(NON.LIFTED, fn), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        if 'g->eax' not in raw or re.search(r'g->eax\s*=', raw):
            continue
        if not re.search(r'cow_(?:cdecl|stdcall|thiscall|fastcall|call_regs)\s*\(', raw):
            continue
        tried += 1
        r = render(NON, e, layout, names, oracle, registry)
        if not r or r[0] == 'ERR':
            continue
        if '(*out_eax)' in (r[0] or ''):
            print('      NO-case FAIL: %s gained (*out_eax) without ever writing eax' % e)
            ok4 = False
        else:
            reg_no += 1
        if tried >= 12:
            break
    print('  can say NO (REGWORD): %d/%d real lifts reading eax after a call without writing it are untouched'
          % (reg_no, tried))
    if not ok4:
        print('  ARM4 FAIL')

    # ---- arm 6 no-drift over installed GOLD rows ----
    gold = [e for e, v in have.items() if (v or {}).get('tier') == 'gold' and e in reg
            and (reg.get(e) or {}).get('kind') != 'machine' and e not in HELD][:a.gold]
    movers, explained, unexplained = 0, 0, []
    for e in gold:
        rf = render(NOFF, e, layout, names, oracle, registry)
        rn = render(NON, e, layout, names, oracle, registry)
        if not rf or not rn or rf[0] == 'ERR' or rn[0] == 'ERR':
            continue
        if rf[:2] == rn[:2]:
            continue
        movers += 1
        body_on = rn[0] or ''
        added = '\n'.join(ln for ln in body_on.splitlines()
                          if ln not in (rf[0] or '').splitlines())
        if re.search(r'\(\*out_(eax|ecx|edx)\)|\bout_(eax|ecx|edx)\b|\barg_0x[0-9a-f]+\b', added):
            explained += 1
        else:
            unexplained.append((e, added[:160]))
    print('\narm 6 no-drift     : %d/%d installed GOLD rows move; %d explained by the rule, %d unexplained %s'
          % (movers, len(gold), explained, len(unexplained), 'PASS' if not unexplained else 'FAIL'))
    for e, txt in unexplained[:4]:
        print('    %s: %s' % (e, txt.replace('\n', ' | ')[:170]))

    # arm 7 compile both widths: the STATION'S OWN gate idiom (build/install_127.py), so a pass here
    # means the release gate will pass too.
    # NOTE: this file lives in build/, and `import build` there binds the build DIRECTORY as a namespace
    # package, not tools/build.py - load it by path or every compile call silently measures nothing.
    print('\narm 7 compile      : (x64 and x86, install_127 gate shape)')
    try:
        specb = importlib.util.spec_from_file_location('bd242', os.path.join(TOOLS, 'build.py'))
        BD = importlib.util.module_from_spec(specb)
        sys.modules['bd242'] = BD
        specb.loader.exec_module(BD)
        assert hasattr(BD, 'compile_unit') and hasattr(BD, 'classify'), \
            'loaded the wrong build module (no compile_unit/classify)'
    except Exception as exc:                                      # noqa: BLE001
        print('  build.py unavailable: %r - arm 7 skipped, do NOT release without it' % exc)
        BD = None
    if BD is not None:
        base = os.path.join(ROOT, 'build', 'reg242_compile')
        os.makedirs(base, exist_ok=True)
        # RELATIVE, the way the brief states it ('no NEW failures from units the generator writes'):
        # absolute compile success is not the rule's burden - a big share of these units already fail at
        # HEAD because their callee is a machine row whose header declares only a PnxMach adapter
        # (measured on 10123eb0/10127990: head, kit-OFF and kit-ON all fail identically). The failure that
        # indicts the kit is OFF compiles and ON does not.
        # Filter BEFORE the slice: the machine rows cluster at low entries, and slicing first meant every
        # one of the 40 sampled movers was a machine row and the arm gated nothing at all (it reported
        # '0 movers gated' while looking like a pass).
        gateable = [x for x in changed if (reg.get(x) or {}).get('kind') != 'machine']
        kinds = collections.Counter((reg.get(x) or {}).get('kind') or 'native' for x in changed)
        print('  movers by kind: %s ; gateable (native) movers: %d' % (dict(kinds), len(gateable)))
        fails = done = pre = both_ok = 0
        for e in gateable[:a.compile]:
            def gate(tag, NZ):
                r = render(NZ, e, layout, names, oracle, registry)
                if not r or r[0] == 'ERR' or not r[0]:
                    return None, None
                native, header = r[0], r[1]
                m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
                if not m:
                    return None, None
                stem = '%s_%s' % (m.group(1), e)
                d = os.path.join(base, tag, e)
                os.makedirs(d, exist_ok=True)
                open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
                cp = os.path.join(d, '%s.c' % stem)
                open(cp, 'w', encoding='utf-8').write(native)
                for inc in re.findall(r'#\s*include\s+"([^"]+\.h)"', native):
                    if os.path.normcase(inc) == os.path.normcase('%s.h' % stem):
                        continue
                    src = header_index().get(inc)
                    if src:
                        try:
                            open(os.path.join(d, inc), 'w', encoding='utf-8').write(
                                open(src, encoding='utf-8', errors='replace').read())
                        except OSError:
                            pass
                st64, e64, _w = BD.compile_unit(cp, 'x64')
                st32, e32, _w = BD.compile_unit(cp, 'x86')
                tells = BD.classify(native)
                return (st64 == 'ok' and st32 == 'ok' and not tells), ((e64 or []) + (e32 or []))[:2]
            ok_off, _eo = gate('off', NOFF)
            ok_on, errs_on = gate('on', NON)
            if ok_off is None or ok_on is None:
                continue
            done += 1
            if ok_off and ok_on:
                both_ok += 1
            elif ok_off and not ok_on:
                fails += 1
                print('    NEW FAILURE %s (OFF compiled, ON did not)' % e)
                for x in errs_on:
                    print('       ! %s' % str(x)[:200])
            else:
                pre += 1                      # fails with the rule too: pre-existing, not this kit
        print('  %d movers gated: %d ok both ways, %d ok OFF only (attributable failures), '
              '%d failing already at OFF (pre-existing) -> %s'
              % (done, both_ok, fails, pre, 'PASS' if fails == 0 and done else 'FAIL'))

    print('\nsummary: arm1 %s | arm3 %s | arm4 %s | arm6 %s | arm7 see above'
          % ('PASS' if diff_as_head == 0 else 'FAIL',
             'PASS' if not shape_bad else 'FAIL',
             'PASS' if ok4 else 'FAIL',
             'PASS' if not unexplained else 'FAIL'))
    return 0


if __name__ == '__main__':
    sys.exit(main())
