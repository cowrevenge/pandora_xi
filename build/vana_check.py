"""Ten table checks against vana-client's October-tagged FFXiMain addresses.

Their notes cite retail addresses and name the build they measured. Our DLL is 30261006_0
(vendor/cow_ffxi_disassembly/meta/builds.json, the 2026-10-05 install), so an address they tag
30261006_0 should land on the same function we lifted. Each check answers one question with files on
disk, never with memory:

  1. do we have a unit at that address            vendor/cow_ffxi_disassembly/src/lifted/cow_<hex>.c
  2. what do WE call it                           notes/native_registry.json (the name we shipped)
  3. what does the vendor name table call it      vendor/cow_ffxi_disassembly/cow/names.csv (+ confidence)
  4. what does the PS2/oracle side call it        names/original_names/oracle.jsonl
  5. does our body support their claim            a keyword probe over our unit text, plus the head of it

The verdict column is written by hand from that evidence into notes/vana_xref.csv: agree, disagree, or
new info. A disagreement is listed, never taken - their word is not evidence against our code.

  python build/vana_check.py
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
COW = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
LIFTED = os.path.join(COW, 'src', 'lifted')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NAMES = os.path.join(COW, 'cow', 'names.csv')
ORACLE = os.path.join(COW, 'names', 'original_names', 'oracle.jsonl')

# (their address, their claim, where they wrote it, keywords that would support the claim in OUR body)
CHECKS = [
    ('100febe0', 'a predicate: equipped weapon/armour that also passes it = a charged item ready to use',
     'crates/vana-client/src/inventory.rs:12', ['equip', 'charg']),
    ('1001ee60', 'camera: moves the eye toward start while |eye-start| > 0.01 a frame',
     'crates/vana-client/src/client/camera.rs:693', ['0.01', 'fabs', 'sqrt']),
    ('1009e700', 'target order: us, then our party (mode 0), then the alliance (mode 5)',
     'crates/vana-client/src/client/combat.rs:486', ['5u', '0u', 'mode']),
    ('101f7810', 'map: the key-0 record / sub-key under the player',
     'crates/vana-client/src/client/map.rs:447', ['0x102', 'key']),
    ('101f82b0', 'map: the .MRK written when a marker changed (+0xa44), named by the zone',
     'crates/vana-client/src/client/map.rs:1041', ['0xa44', '2628']),
    ('101ae010', 'the Ctrl/Alt shortcuts test: no event hold, no sub-target prompt, alive',
     'crates/vana-client/src/client/mod.rs:1505', ['alive', 'event']),
    ('1009ee60', 'camera placement modes 0/1/3/5/6/7; only 0,1,5,7 put the camera behind us',
     'crates/vana-client/src/client/mod.rs:12905', ['7u', '5u', '3u']),
    ('100a6240', 'returns before any turn while an effect holds us',
     'crates/vana-client/src/client/mod.rs:15093', ['hold', 'effect', 'return']),
    ('10099430', 'copies the mount recast as one more 8-byte recast slot after the 31 ability ones',
     'crates/vana-client/src/client/net.rs:654', ['31', '0x1f', 'recast']),
    ('102384d0', 'creator: the trigger that randomises names (with FUN_10235310, FUN_10238330)',
     'MODLOG.md:93', ['random', 'name']),
]


def load_registry():
    if not os.path.exists(REGISTRY):
        return {}
    return json.load(open(REGISTRY, encoding='utf-8'))


def load_names():
    out = {}
    if not os.path.exists(NAMES):
        return out
    for r in csv.DictReader(open(NAMES, encoding='utf-8', newline='')):
        a = (r.get('address') or '').strip().lower().replace('0x', '')
        if a:
            out[a] = (r.get('name') or '').strip(), (r.get('confidence') or '').strip(), \
                     (r.get('kind') or r.get('category') or '').strip()
    return out


def load_oracle():
    out = {}
    if not os.path.exists(ORACLE):
        return out
    for line in open(ORACLE, encoding='utf-8', errors='replace'):
        line = line.strip()
        if not line:
            continue
        try:
            o = json.loads(line)
        except ValueError:
            continue
        a = (o.get('address') or '').lower().replace('0x', '')
        if a:
            out[a] = o
    return out


def main():
    reg = load_registry()
    names = load_names()
    orc = load_oracle()
    print('%-9s %-6s %-38s %-30s %s' % ('address', 'lift', 'our shipped name', 'vendor name (conf)',
                                        'claim support'))
    rows = []
    for addr, claim, src, kws in CHECKS:
        p = os.path.join(LIFTED, 'cow_%s.c' % addr)
        have = os.path.exists(p)
        size = os.path.getsize(p) if have else 0
        our_name = reg.get(addr, {}).get('name', '')
        vname, vconf, _vkind = names.get(addr, ('', '', ''))
        o = orc.get(addr) or {}
        oracle_name = o.get('name') or o.get('class') or ''
        support = ''
        body = ''
        if have:
            body = open(p, encoding='utf-8', errors='replace').read()
            code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
            hits = [k for k in kws if k in code]
            support = ','.join(hits) if hits else 'none of %s' % kws
        print('%-9s %-6s %-38s %-30s %s'
              % ('0x' + addr, '%dB' % size if have else 'NO LIFT',
                 (our_name or '-')[:38], ('%s (%s)' % (vname, vconf) if vname else '-')[:30],
                 (support or '-')[:40]))
        rows.append({'their_address': '0x' + addr, 'our_address': ('0x' + addr) if have else '',
                     'their_claim': claim, 'their_source': src,
                     'our_unit': ('vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c' % addr)
                                  if have else 'no lifted unit',
                     'our_bytes': size, 'our_name': our_name, 'vendor_name': vname,
                     'vendor_name_confidence': vconf, 'ps2_oracle': oracle_name,
                     'claim_keywords_found_in_our_body': support,
                     'verdict': '', 'notes': ''})
    out = os.path.join(ROOT, 'notes', 'vana_xref.csv')
    with open(out, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()))
        w.writeheader()
        for r in rows:
            w.writerow(r)
    print('\nwrote %s (%d rows, verdict column left for the reading below)' % (out, len(rows)))
    print('\n=== our bodies, so the verdict is read and not guessed ===')
    for addr, claim, src, kws in CHECKS:
        p = os.path.join(LIFTED, 'cow_%s.c' % addr)
        if not os.path.exists(p):
            print('\n--- 0x%s : NO LIFT (their claim: %s)' % (addr, claim))
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        # the adapter's `case 0x...: eax = g->eax; ...` lines are boilerplate and drown the evidence;
        # show the lines that carry constants, field offsets and calls - that is where a claim is
        # supported or contradicted
        lines = [l.strip() for l in body.splitlines()
                 if not re.match(r'case 0x[0-9a-f]+u:', l)
                 and re.search(r'0x[1-9a-f][0-9a-f]{2,}\b|rd(?:8|16|32)\(|rdf32\(|cow_(?:thiscall|cdecl|stdcall|call_regs|tailcall)', l)]
        keep = lines[:9]
        print('\n--- 0x%s  %s\n    their claim: %s\n    theirs at: %s'
              % (addr, (reg.get(addr, {}).get('name') or 'unnamed')[:60], claim, src))
        for l in keep:
            print('    %s' % l[:120])
        if not keep:
            print('    (no constant-bearing or call lines - the unit is straight-line register moves)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
