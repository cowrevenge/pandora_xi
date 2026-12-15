"""Pass 184: what does the vendor ledger itself assert about 0x1006adb0 and its neighbours?

The file bytes at .text are zero (the shipped image is protected: SizeOfRawData of .text is 0), so the only
honest source for what those 5 bytes are is the vendor's own analysis, which DID read the unpacked code. Read
the ledger rows as named fields, not by eyeballing a comma line.
"""
import csv
import os
import sys

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

LEDGER_CANDIDATES = [
    os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                 'vendor', 'cow_ffxi_disassembly', 'ledger', 'functions.csv'),
    r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\ledger\functions.csv',
]
WANT = ('0x1006ad80', '0x1006ad90', '0x1006adb0', '0x1006adc0', '0x1006adf0')


def main():
    LEDGER = next((p for p in LEDGER_CANDIDATES if os.path.isfile(p)), None)
    if LEDGER is None:
        print('no ledger found in %s' % LEDGER_CANDIDATES)
        return 1
    print('ledger: %s' % LEDGER)
    rows = {}
    with open(LEDGER, encoding='utf-8', errors='replace', newline='') as fh:
        rd = csv.DictReader(fh)
        print('columns: %s' % rd.fieldnames)
        for r in rd:
            e = (r.get('entry') or '').strip().lower()
            if e in WANT:
                rows[e] = r
    for w in WANT:
        r = rows.get(w)
        print('\n=== %s ===' % w)
        if not r:
            print('  (not in the ledger)')
            continue
        for k in r:
            v = (r[k] or '').strip()
            if v:
                print('  %-12s %s' % (k, v[:150]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
