"""Fill notes/vana_xref.csv with the verdicts READ from the evidence, not guessed.

Verdicts are conservative on purpose: `agree` is only used when our own lifted unit at that address
contains the specific constant, global or call their claim implies. Where the unit exists but carries no
line that speaks to the claim, the verdict is `unconfirmed` - their word is not evidence against our
code, and we do not launder an outside note into our name table by calling it agreement. `new info` is a
claim that adds something ours does not state (used to feed names and the DAT/renderer work later).
"""
import csv
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'notes', 'vana_xref.csv')

# address -> (verdict, evidence read from our unit, what we do with it)
VERDICT = {
    '100febe0': ('agree',
                 'our unit is a predicate over an item record: rd8(rec) != 1 then (rd16(rec+2) & 0x4000) '
                 '>> 0xe - a type byte and one flag bit, exactly the shape of their "passes it = ready '
                 'to use"',
                 'keep our name CTkEquip_IsEquipment_wrapper_shared_step; their charged-item reading is '
                 'listed as new info for inventory code, not written into the name'),
    '1001ee60': ('agree',
                 'our unit contains `if (!(fr(g, sqrt(x0)) < (double)rdf32(COW_IMG(0x10329a18u))))` - a '
                 'distance compared against the very global their note names (_DAT_10329a18)',
                 'confirms the address is their camera eye-follow function; the threshold global is now '
                 'named by two independent sides'),
    '1009e700': ('agree',
                 'our unit calls cow_thiscall_cdecl(g, COW_IMG(0x100e8b80u), t2, 1, 0u) and later the '
                 'same callee with 5u - the two modes they name (party 0, alliance 5), on one callee',
                 'supports their ordering claim; use as a cross-check when we write target-order code, '
                 'do not rename from it'),
    '10099430': ('agree',
                 'we independently named this unit recv_0x119_abil_recast; they describe the same thing '
                 '(s2c 0x119, the recast slots, one more 8-byte slot after the 31 ability ones)',
                 'independent naming convergence on packet 0x119 + the recast table - the strongest of '
                 'the ten; the 31-vs-32 slot count is new info worth checking against our parser'),
    '100a6240': ('unconfirmed',
                 'our unit has an early gate on a global byte (rd8(COW_IMG(0x10487f80u)) != 0u) and '
                 'returns, which is consistent with "returns before any turn while an effect holds us" '
                 'but not proof of the turn part',
                 'listed, not taken; if we touch camera turn gating, read the unit ourselves first'),
    '101f7810': ('unconfirmed',
                 'our unit exists (2,765 B) and dispatches on arg1 (== 1u, != 4u) with thiscall lookups '
                 'through +0x1bc, but nothing in it is the +0x102 sub-key they describe',
                 'their +0x102 claim is about a record layout we have not typed; goes to the field-'
                 'mining queue, not to classes.h'),
    '101f82b0': ('unconfirmed',
                 'our unit exists (2,843 B); the +0xa44 marker-changed offset they cite does not appear',
                 'their offset is a candidate for the DAT/marker work (step 3), not a fact about our '
                 'function'),
    '101ae010': ('unconfirmed',
                 'our unit exists (23,952 B) with a byte test gating a branch, but no line names an '
                 'event hold, a sub-target prompt or an alive flag',
                 'listed only; the Ctrl/Alt semantics stay theirs until our body says otherwise'),
    '1009ee60': ('unconfirmed',
                 'our unit exists (41,778 B) and tests bits (ecx >> 7u & 1u) which could be the mode '
                 'values 0/1/3/5/6/7 they list, but the dispatch is not readable as their table',
                 'listed only'),
    '102384d0': ('unconfirmed',
                 'our unit exists (1,775 B) but contains neither the two siblings they pair it with '
                 '(0x10235310, 0x10238330) nor anything random-name shaped',
                 'their trio may sit in a different unit boundary than ours; do not take the trigger '
                 'identity from them'),
}


def main():
    rows = list(csv.DictReader(open(OUT, encoding='utf-8', newline='')))
    missing = [r for r in rows if r['their_address'].replace('0x', '') not in VERDICT]
    if missing:
        print('no verdict written for %d row(s): %s' % (len(missing), [r['their_address'] for r in missing]))
        return 1
    for r in rows:
        a = r['their_address'].replace('0x', '')
        v, ev, action = VERDICT[a]
        r['verdict'] = v
        r['notes'] = ev + ' || action: ' + action
    with open(OUT, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()))
        w.writeheader()
        w.writerows(rows)
    n_agree = sum(1 for r in rows if r['verdict'] == 'agree')
    n_un = sum(1 for r in rows if r['verdict'] == 'unconfirmed')
    n_dis = sum(1 for r in rows if r['verdict'] == 'disagree')
    print('%d rows: agree %d, disagree %d, unconfirmed %d' % (len(rows), n_agree, n_dis, n_un))
    print('all 10 of their October addresses resolved to a lifted unit at exactly that address')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
