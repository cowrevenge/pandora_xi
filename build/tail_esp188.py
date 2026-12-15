"""Pass 188: how many units are TAIL-CALL entries, and which of them are already gold?

The defect: an entry whose original ends in `jmp T` (not call+ret) leaves esp one word higher, because the target's
own `ret` popped our caller's return-address slot. Our native unit makes that a plain C call and returns normally,
so nothing pops and side B ends 4 bytes LOW - measured on 10152800: `reg=esp A=0fbc37d4 B=0fbc37d0`, and esp is the
ONLY mismatch (afault=0, fault 0/0, first divergence at state 0).

The proposed fix advances g->esp by 4 in the shim wrapper for tail-call entries. That is only safe if it does not
break units that are gold today, so this counts:
  - shims whose adapter declares a tail call / no epilogue (the vendor's own words),
  - how many of those are gold, fail, or never judged,
  - and, for the gold ones, whether the adapter already does esp bookkeeping (which would mean the +4 is redundant
    there and the fix must be conditional on the absence of that bookkeeping).
"""
import json
import os
import re
import sys
from collections import Counter

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
JS = os.path.join(ROOT, 'build', 'judge_src')

TAIL = re.compile(r'no epilogue|TAIL CALL: this entry ends in', re.I)
ESP_WRITE = re.compile(r'g->esp\s*=')
PUSHES = re.compile(r'(\d+) push\(es\)')
RET_CLEANUP = re.compile(r'ret\s+(\d+)|cleanup\s+(\d+)')


def main():
    judged = json.load(open(os.path.join(ROOT, 'notes', 'judged.json'), encoding='utf-8'))
    tiers = Counter()
    tail_gold, tail_fail, tail_unjudged = [], [], []
    gold_with_esp_write = []
    total = 0
    for f in sorted(os.listdir(JS)) if os.path.isdir(JS) else []:
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', f)
        if not m:
            continue
        total += 1
        t = open(os.path.join(JS, f), encoding='utf-8', errors='replace').read()
        if not TAIL.search(t):
            continue
        e = m.group(1)
        v = judged.get(e) or judged.get('0x' + e) or {}
        tier = v.get('tier') if isinstance(v, dict) else None
        tiers[tier or 'never judged'] += 1
        # does the ADAPTER itself touch esp? if so the esp story is already told and +4 could double-count
        adapter = t.split('COW_ADAPTER BEGIN')[-1]
        touches = bool(ESP_WRITE.search(adapter))
        rec = (e, touches, (PUSHES.search(t) or [None, '?'])[1] if PUSHES.search(t) else None)
        if tier == 'gold':
            tail_gold.append(rec)
            if touches:
                gold_with_esp_write.append(e)
        elif tier:
            tail_fail.append(rec)
        else:
            tail_unjudged.append(rec)

    print('shims scanned: %d' % total)
    print('TAIL-CALL entries: %d' % sum(tiers.values()))
    for (k, n) in tiers.most_common():
        print('   %-14s %d' % (k, n))
    print('\nGOLD tail-call entries: %d   (of these, %d already have an esp write in the adapter)'
          % (len(tail_gold), len(gold_with_esp_write)))
    print('   gold WITHOUT an adapter esp write (these would be MOVED by +4 - the regression risk): %d'
          % (len(tail_gold) - len(gold_with_esp_write)))
    for (e, touches, pushes) in tail_gold[:12]:
        print('     %s adapter_touches_esp=%-5s pushes=%s' % (e, touches, pushes))
    print('\nFAIL tail-call entries: %d (the prize)' % len(tail_fail))
    for (e, touches, pushes) in tail_fail[:12]:
        print('     %s adapter_touches_esp=%-5s pushes=%s' % (e, touches, pushes))
    json.dump({'tail_gold': tail_gold, 'tail_fail': [x[0] for x in tail_fail],
               'tail_unjudged': [x[0] for x in tail_unjudged],
               'gold_with_esp_write': gold_with_esp_write},
              open(os.path.join(ROOT, 'build', 'tail188.json'), 'w'), indent=1)
    print('\nwrote build/tail188.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
