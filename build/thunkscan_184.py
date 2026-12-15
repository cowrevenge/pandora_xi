"""Pass 184: are the gating callees THUNKS, and what blocks the real function behind them?

The census's biggest classes are all `callee 0xX not native yet`, each gated on ONE address:
0x1006adb0 (43), 0x100fc3b0 (7), 0x10080dc0 (7), 0x102bc88e (4), 0x1031f6a5 (4), 0x102abee0 (4).
0x1006adb0 was measured to be `e9 0b 00 00 00` = jmp 0x1006adc0, a 5-byte thunk the vendor ledger already marks
thunk=true. If the others are thunks too, ONE rule (call a thunk = call what it jumps to) addresses ~70 rows;
if they are not, the rule must be scoped to proven thunks and the rest stay refused.

Read-only: the bytes come from the vendor's own generated/FFXiMain.unpacked.dll, the same channel
tools/gen_fixups.py already uses for the shipped image.
"""
import csv
import json
import os
import re
import sys

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

IMAGES = [r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\generated\FFXiMain.unpacked.dll',
          os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'generated', 'FFXiMain.unpacked.dll')]
LEDGERS = [os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'ledger', 'functions.csv'),
           r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\ledger\functions.csv']

GATES = ['1006adb0', '100fc3b0', '10080dc0', '102bc88e', '1031f6a5', '102abee0']


def sections(fh):
    fh.seek(0x3c)
    pe = int.from_bytes(fh.read(4), 'little')
    fh.seek(pe + 4)
    hdr = fh.read(20)
    nsec = int.from_bytes(hdr[2:4], 'little')
    optsz = int.from_bytes(hdr[16:18], 'little')
    opt = pe + 24
    fh.seek(opt)
    magic = int.from_bytes(fh.read(2), 'little')
    fh.seek(opt + (28 if magic == 0x10b else 24))
    image_base = int.from_bytes(fh.read(4), 'little')
    fh.seek(opt + optsz)
    out = []
    for _ in range(nsec):
        raw = fh.read(40)
        if len(raw) < 40:
            break
        name = raw[:8].rstrip(b'\0').decode('latin1')
        if not re.fullmatch(r'[\x20-\x7e]{0,8}', name):
            break
        vsize = int.from_bytes(raw[8:12], 'little')
        va = int.from_bytes(raw[12:16], 'little')
        rawsize = int.from_bytes(raw[16:20], 'little')
        rawptr = int.from_bytes(raw[20:24], 'little')
        if vsize or rawsize:
            out.append((name, image_base + va, vsize, rawptr, rawsize))
    return out


def main():
    img = next((p for p in IMAGES if os.path.isfile(p)), None)
    ledger_p = next((p for p in LEDGERS if os.path.isfile(p)), None)
    print('image:  %s' % img)
    print('ledger: %s' % ledger_p)
    if not img:
        return 1
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    lifted_dir = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

    led = {}
    if ledger_p:
        with open(ledger_p, encoding='utf-8', errors='replace', newline='') as fh:
            for r in csv.DictReader(fh):
                e = (r.get('entry') or '').strip().lower()
                if e:
                    led[e] = r

    with open(img, 'rb') as fh:
        secs = sections(fh)

        def read(vaddr, n):
            for (_n, va, vs, rp, rs) in secs:
                span = max(vs, rs)
                if va <= vaddr and vaddr + n <= va + span:
                    fh.seek(rp + (vaddr - va))
                    d = fh.read(n)
                    if len(d) == n:
                        return d
            return None

        for g in GATES:
            addr = int(g, 16)
            b = read(addr, 8)
            r = led.get('0x' + g) or {}
            has_lift = os.path.isfile(os.path.join(lifted_dir, 'cow_%s.c' % g))
            print('\n=== callee 0x%s ===' % g)
            print('  bytes        : %s' % (' '.join('%02x' % x for x in b) if b else 'NOT MAPPED'))
            print('  ledger       : size=%s thunk=%s status=%s' % (r.get('size'), r.get('thunk'),
                                                                   r.get('status')))
            print('  vendor lift  : %s   installed native: %s' % (has_lift, g in reg))
            if b and b[0] == 0xE9:
                rel = int.from_bytes(b[1:5], 'little', signed=True)
                tgt = addr + 5 + rel
                t = '%08x' % tgt
                tb = read(tgt, 8)
                print('  JUMPS TO     : 0x%s  lift=%s native=%s bytes=%s'
                      % (t, os.path.isfile(os.path.join(lifted_dir, 'cow_%s.c' % t)), t in reg,
                         (' '.join('%02x' % x for x in tb) if tb else 'unmapped')))
            elif b and b[0] == 0xEB:
                disp = int.from_bytes(b[1:2], 'little', signed=True)
                print('  JUMPS TO     : 0x%08x (short)' % (addr + 2 + disp))
    # what does the station say about the thunk's real target?
    print('\n=== census refusals for the addresses behind the thunks ===')
    cpath = os.path.join(HERE, 'live_refusals_91.csv')
    if os.path.isfile(cpath):
        with open(cpath, encoding='utf-8', errors='replace') as fh:
            for line in fh:
                m = re.match(r'^(1006adc0|100fc3c0|10080dd0|102bc8a0|1031f6b0|102abef0),(.*)$',
                             line.strip())
                if m:
                    print('  %s: %s' % (m.group(1), m.group(2)[:220]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
