# -*- coding: utf-8 -*-
"""Pass 243, step 2: read the harness's OWN per-state log for one machine row (the recipe from pass 205).

Step 1 (build/machtrace243.py) established the shape and then hit a wall: the record's line is masked
(`fault 0/-# @# #/#`), so the fault code and address - the only numbers that name a mechanism - are gone.
The unmasked text exists: with COWDIFF_TRACE_STATE and COWDIFF_PINS set, the harness prints them into its own
run log under the prover build dir (this is the instrument the sibling project built for exactly this, and the
lesson that evidence must come from the TABLE path, which is what judge_x86 drives).

Private tag, private build dir, so the live drain is untouched. Prints the tail of the run log plus every line
that names a fault, an esp, or a trace instruction.
"""
from __future__ import annotations

import glob
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
LOG = os.path.join(HERE, 'machrun243.log')
TAG = os.environ.get('TAG', 'r243')
ENTRY = (sys.argv[1] if len(sys.argv) > 1 else '1011df80')
STATE = (sys.argv[2] if len(sys.argv) > 2 else '48')


def log(msg):
    print(msg, flush=True)
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(msg + '\n')


def main() -> int:
    os.environ['PNX_X86_TAG'] = TAG
    build = os.path.join(HERE, 'machrun243_%s' % TAG)
    os.environ['PNX_X86_BUILD'] = build
    os.environ['COWDIFF_TRACE_STATE'] = STATE
    os.environ['COWDIFF_PINS'] = '1'
    os.makedirs(build, exist_ok=True)
    for f in glob.glob(os.path.join(build, 'run_pnx32*.log')):
        try:
            os.remove(f)
        except OSError:
            pass
    import judge_native as JN                                     # noqa: E402
    log('=== %s state %s  (private tag %s, build %s)' % (ENTRY, STATE, TAG, build))
    try:
        v = JN.judge_x86([ENTRY])
    except Exception as exc:
        log('judge_x86 blew up: %r' % (exc,))
        v = {}
    rec = (v or {}).get(ENTRY) or {}
    log('verdict tier=%s why=%s blocks=%s clean=%s' % (rec.get('tier'), rec.get('why'),
                                                       rec.get('blocks'), rec.get('clean')))
    logs = sorted(glob.glob(os.path.join(build, 'run_pnx32*.log')))
    if not logs:
        # the harness may write beside the vendor tree instead; look there too (pass 205's path)
        vendor = os.environ.get('COW_VENDOR_WORKING') or r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
        logs = sorted(glob.glob(os.path.join(vendor, 'build', 'lift_%s*' % TAG, 'run_pnx32*.log')))
        logs += sorted(glob.glob(os.path.join(vendor, 'build', 'lift_%s*' % TAG, '*.log')))
    log('run logs found: %s' % [os.path.basename(p) for p in logs][:6])
    keep = collections_lines = 0
    for p in logs[:4]:
        try:
            txt = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        lines = [l for l in txt.splitlines()
                 if re.search(r'trace:|fault|COWDIFF|FATAL|esp=|store=|reg=', l)]
        log('--- %s: %d interesting of %d lines' % (os.path.relpath(p, ROOT), len(lines),
                                                    len(txt.splitlines())))
        for l in lines[:80]:
            log('   | ' + l[:220])
        keep += len(lines)
    json.dump({'entry': ENTRY, 'state': STATE, 'verdict': rec, 'lines': keep},
              open(os.path.join(HERE, 'machrun243.json'), 'w', encoding='utf-8'), indent=1)
    log('written build/machrun243.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
