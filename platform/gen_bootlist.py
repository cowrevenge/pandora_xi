r"""gen_bootlist - BOOTGRAPH.csv -> platform/pnx_bootlist.c (boot order is data with provenance).

Runs in the campaign pipeline AFTER a green build (never mid-link). Order = BOOTGRAPH's own queue
order (import-boundary reach desc, in-degree desc), filtered to units that are INSTALLED and
JUDGED GOLD - the boot sequence is built only from rows the 32-bit judge proved, so a boot failure
names a row we can act on instead of a coin flip on an unjudged unit. Non-gold boot rows are
emitted as comment lines: they are M2-M4's work list, visible where the boot list lives.

    extern int cow_fn_10003150(void); ...
    const struct pnx_boot_item pnx_bootlist[] = { {0x10003150, cow_fn_10003150}, ... };
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CSV = os.path.join(ROOT, 'notes', 'BOOTGRAPH.csv')
OUT = os.path.join(ROOT, 'platform', 'pnx_bootlist.c')
DEF = os.path.join(ROOT, 'runtime', 'pnx_exports.def')


def main():
    if not os.path.isfile(CSV):
        print('gen_bootlist: no BOOTGRAPH.csv yet - run build/bootgraph.py first')
        return 1
    rows = list(csv.DictReader(open(CSV, encoding='utf-8')))
    boot = [r for r in rows if r['depth'] != '']
    # INSTALLED and gold: a bootlist naming a unit that is not on disk (quarantined) would declare a
    # cow_fn_<entry> extern the link can never satisfy. The missing ones are booked in
    # notes/QUARANTINE.csv; they rejoin when their callee does, and gen re-runs pick them up.
    # INSTALLED and gold, by LINK TRUTH: the .obj must exist in build/x64 (same name convention as
    # build256's link). A gold verdict can pre-date a quarantine removal - the verdict says "proved",
    # the board says "not on the machine"; the boot list may only carry rows both agree on.
    on_disk = set()
    src_by_entry = {}
    for _dp, _dn, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{6,8})\.c$', f)
                if m:
                    on_disk.add(m.group(1))
                    src_by_entry.setdefault(m.group(1), os.path.join(_dp, f))
    obj_dir = os.path.join(ROOT, 'build', 'board', 'x64')   # TB.BUILD/'x64' - the campaign's obj lane
    objs_present = set()
    if os.path.isdir(obj_dir):
        for p in os.listdir(obj_dir):
            m = re.search(r'_([0-9a-f]{6,8})\.c\.obj$', p)
            if m:
                objs_present.add(m.group(1))
    elif os.path.isdir(os.path.join(ROOT, 'build', 'x64')):
        obj_dir = os.path.join(ROOT, 'build', 'x64')
        for p in os.listdir(obj_dir):
            m = re.search(r'_([0-9a-f]{6,8})\.c\.obj$', p)
            if m:
                objs_present.add(m.group(1))
    def _bootable(r):
        # both, never one: a verdict alone is a memory; an .obj whose source left the tree (removed
        # to quarantine after it was judged) is stale garbage that links until a symbol moves. The
        # boot row requires a source on disk AND its clean obj. (audited 2026-12-24: 1015def0 and
        # 102f6f8f passed obj-only and broke the M1 link as quarantine256 callers.)
        e = r['entry']
        if objs_present and not (e in objs_present or e.lstrip('0') in objs_present):
            return False
        return e in on_disk or e.lstrip('0') in on_disk
    gold = [r for r in boot if r['judged_tier'] == 'gold' and _bootable(r)]

    # SYMBOL TRUTH (audited 2026-12-24, first real M1 link): units define their REAL name
    # ('MD5Init'), not 'cow_fn_<entry>' as the original generator assumed - every gold boot row was
    # an undefined symbol. Resolve each entry to a defined (T) symbol in ITS OWN obj with llvm-nm;
    # prefer the BOOTGRAPH name, then the file stem minus module/entry. No plausible symbol = the
    # row is skipped LOUDLY (printed), never declared as a guess.
    obj_by_entry = {}
    if objs_present:
        for p in sorted(os.listdir(obj_dir)):
            # real tree objs only. build/board/x64 also holds flattened scratch objs from old probe
            # runs ('.._.._build_t184w_...', '.._.._build_free31_probe_...'), whose names can match
            # an entry but whose contents are someone's experiment. Sorting + skipping '..' keeps
            # the campaign lane (free_/CTk.../machine_...) as the only truth. (audited 2026-12-24)
            if '..' in p or '_probe_' in p:
                continue
            m = re.search(r'_([0-9a-f]{6,8})\.c\.obj$', p)
            if m:
                obj_by_entry.setdefault(m.group(1), os.path.join(obj_dir, p))
    NM = r'C:\Program Files\LLVM\bin\llvm-nm.exe'
    NOISE = ('__local_stdio', '_snprintf', '_vsnprintf', '_vsprintf', 'sprintf', 'vsprintf',
             '__stdio', '__chk', '_guard', '@feat', '__security')
    def _t_syms(paths):
        """{path: set(T symbols)} via one llvm-nm call per batch."""
        import subprocess
        out = {}
        for i in range(0, len(paths), 200):
            batch = paths[i:i + 200]
            try:
                p = subprocess.run([NM] + batch, capture_output=True, text=True, timeout=300)
            except Exception as exc:                            # noqa: BLE001
                print('gen_bootlist: llvm-nm failed (%r) - boot list will stay cow_fn_* names' % exc)
                return {}
            cur = None
            for line in (p.stdout or '').splitlines():
                line = line.rstrip()
                if line.endswith('.obj:') or line.endswith('.c.obj:'):
                    cur = line[:-1]
                    out.setdefault(cur, set())
                elif cur and re.match(r'^[0-9a-f]+ T ', line):
                    out[cur].add(line.split(' T ', 1)[1].strip())
        return out
    sym_paths = [obj_by_entry[r['entry']] for r in gold if r['entry'] in obj_by_entry]
    tmap = _t_syms(sym_paths) if sym_paths else {}

    def _resolve(r):
        """the symbol to boot this entry by, or None (skipped loudly)."""
        e = r['entry']
        path = obj_by_entry.get(e)
        if not path or path not in tmap:
            return None
        ts = {s for s in tmap[path] if not s.startswith(NOISE) and re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', s)}
        stem = re.sub(r'\.c\.obj$', '', os.path.basename(path))
        stem = re.sub(r'^.*_', '', stem)          # last module segment
        stem = re.sub(r'_%s$' % e, '', stem)
        for cand in (r['name'], stem, 'cow_fn_' + e):
            if cand and re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', cand) and cand in ts:
                return cand
        if len(ts) == 1:
            return next(iter(ts))
        return None

    lines = ['/* GENERATED by platform/gen_bootlist.py from notes/BOOTGRAPH.csv. Do not edit. */',
             '#include "pnx_boot.h"',
             '#include <stdint.h>',
             '#include <stdio.h>      /* the wrapper trace below */',
             '',
             '/* M1 MARSHALLING (booked, audited 2026-12-24): the judge lane marshals a unit\'s args with',
             ' * its own shims; the boot seam calls units with NO args, so a unit that takes params died',
             ' * (unit 1, NetCellFont_ClearWords, AVed writing through a garbage param_1). Units with',
             ' * params get a wrapper: POINTER params receive a 64-byte slot in the boot scratch region,',
             ' * scalar params receive that slot\'s GUEST address. host64 commits PNX_BOOT_SCRATCH',
             ' * (0x06000000, 4 MB, zero-filled) before pnx_boot. Untyped externs: the wrapper only',
             ' * forwards; the judge lane keeps the unit\'s verdict - this is harness policy, not law. */',
             'extern unsigned char *rt_guest_base;',
             '#define PNX_BOOT_SCRATCH 0x06000000u',
             'static void *pnx_boot_scratch(unsigned slot)',
             '{ return (void *)(rt_guest_base + PNX_BOOT_SCRATCH + slot * 0x40u); }',
             '']
    decls, items, seen_sym, dropped = [], [], set(), []
    wrappers = []
    g_slot = 0

    def _params_of(path, sym):
        """the parameter strings of the unit's own definition of sym, or None (unparseable)."""
        try:
            text = open(path, encoding='utf-8', errors='replace').read()
        except OSError:
            return None
        m = re.search(r'\b' + re.escape(sym) + r'\s*\(', text)
        if not m:
            return None
        i = m.end() - 1
        depth = 0
        inner = None
        for j in range(i, min(len(text), i + 6000)):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    inner = text[i + 1:j].strip()
                    break
        if inner is None:
            return None
        if not inner or inner == 'void':
            return []
        parts, buf, dep = [], '', 0
        for ch in inner:
            if ch in '([':
                dep += 1
            elif ch in ')]':
                dep -= 1
            if ch == ',' and dep == 0:
                parts.append(buf.strip())
                buf = ''
            else:
                buf += ch
        if buf.strip():
            parts.append(buf.strip())
        return parts

    for r in gold:
        e = r['entry']
        sym = _resolve(r)
        if not sym:
            dropped.append(e)
            continue
        if sym not in seen_sym:
            seen_sym.add(sym)
            decls.append('int %s();' % sym)          # untyped: the wrapper forwards, no prototype lie
        sp = src_by_entry.get(e) or src_by_entry.get(e.lstrip('0'))
        params = _params_of(sp, sym) if sp else None
        if params is None and sp:
            params = ['void *param_1']               # source known but unparseable: one scratch arg
        if not params:
            target = sym                              # arity 0: the direct reference is the truth
        else:
            target = 'pnx_bootw_%s' % e
            argx = []
            for p in params:
                if '*' in p:
                    argx.append('pnx_boot_scratch(%uu)' % g_slot)
                else:
                    # scalars are 0, not scratch addresses (audited 2026-12-24, unit 109
                    # MemBlock_CallEnabledEntries): linked-list walks terminate on the value the
                    # zero-filled pages actually hold - 0. A nonzero scratch scalar makes the walk
                    # spin forever. Esp-shadow scalars (pnx_sp0_src) become base+0 = committed.
                    argx.append('0u')
                g_slot = (g_slot + 1) % 0xF000        # stay inside host64's 4 MB committed scratch
            wrappers.append('int %s(void) { fprintf(stderr, "pnx_boot: call %s\\n"); '
                            '%s(%s); fprintf(stderr, "pnx_boot: ret %s\\n"); return 0; }'
                            % (target, e, sym, ', '.join(argx), e))
        items.append('    { 0x%su, (pnx_boot_unit_fn)%s },' % (e, target))
    if dropped:
        print('gen_bootlist: %d gold boot rows with no resolvable symbol - skipped, re-run after'
              ' their units are re-rendered: %s%s'
              % (len(dropped), ' '.join(dropped[:20]), ' ...' if len(dropped) > 20 else ''))
    skipped = [r['entry'] for r in boot if r['judged_tier'] != 'gold']
    lines += decls + ['']
    lines += wrappers + ['']
    lines += ['/* non-gold boot rows (the M2-M4 work list, %d units):' % len(skipped)]
    for i in range(0, min(len(skipped), 2000), 10):
        lines.append('   ' + ' '.join(skipped[i:i + 10]))
    lines.append('*/ */' if False else '*/')
    lines += ['', 'const struct pnx_boot_item pnx_bootlist[] = {']
    lines += items
    lines += ['};', 'const unsigned pnx_bootlist_n = %du;' % len(items), '']
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    open(OUT, 'w', encoding='utf-8').write('\n'.join(lines) + '\n')

    # the exports .def: the boot seam, the door hook variable, and every boot function by name.
    # pnx_bootlist/_n + rt_guest_base are DATA so host64 can read the boot table (registry dispatch
    # for pn xm_guest_call) and point the DLL's image facts at the host-reserved guest window.
    dl = ['EXPORTS', '    pnx_boot', '    pnx_frame_tick', '    pnx_gcall_at_impl DATA',
          '    pnx_boot_current DATA',          # the host's boot watchdog reads the current unit
          # pnx_gcall (the no-esp twin) dies on 'no handler' unless the host installs the impl too
          # (audited 2026-12-24: boot unit CYyObject_IsKindOf hit pnx_gcall(target=0) with only the
          # _at variant installed -> abort branch). One export, one install, both doors covered.
          '    pnx_gcall_impl DATA',
          '    pnxm_guest_call_impl DATA', '    pnxm_guest_call_at_impl DATA',
          '    pnxm_cow_bridge_indirect_impl DATA',
          '    pnx_bootlist DATA', '    pnx_bootlist_n DATA', '    rt_guest_base DATA']
    dl += ['    %s' % s for s in sorted(seen_sym)]
    os.makedirs(os.path.dirname(DEF), exist_ok=True)
    open(DEF, 'w', encoding='utf-8').write('\n'.join(dl) + '\n')
    print('gen_bootlist: %d gold boot units (%d skipped, booked as the work list) -> %s + %s'
          % (len(gold), len(skipped), OUT, DEF))
    return 0


if __name__ == '__main__':
    sys.exit(main())
