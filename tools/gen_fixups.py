#!/usr/bin/env python3
"""types/FIXUPS.csv - the pointers that come from FILE BYTES (goal STEP1, output 4).

A 32-bit image stores pointers as 4-byte words inside its own data sections. In a 64-bit process an
address is 8 bytes, so every such word has to be found and repaired at load - it cannot be compiled
right, because the value is data, not code. This is the list those repairs are made from, and it is
deliberately restricted to what can be PROVEN from the file:

  * a word we take as a pointer (the literal image addresses our native units pass to XI_GLOBAL,
    XI_PTR or XI_CAST - the boundary macros, which is where a guest address becomes a real one), and
  * a word that the file itself shows to point back INTO the image (the 4 bytes at that VA are read
    from the mapped section and lie inside [ImageBase, ImageBase+SizeOfImage)).

A word the file does not carry (a section with no raw data behind it, e.g. a packed or
virtual-only section) is listed with kind=unknown and action=NOT-IN-FILE rather than guessed, per
RULES: unknowns are listed, never guessed. A name is attached only when the vendor's own address
table has a define whose VALUE is exactly that VA - never by resemblance.

Vendor is read only: it reads the DLL, layout/addresses.h and our own src/native.

    python tools/gen_fixups.py [--dll PATH]
"""
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'types', 'FIXUPS.csv')
VENDOR = os.environ.get('COW_VENDOR_WORKING',
                        r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
DEFAULT_DLL = os.path.join(VENDOR, 'vendor', 'game-files', 'SquareEnix', 'FINAL FANTASY XI',
                           'FFXiMain.dll')
NATIVE = os.path.join(ROOT, 'src', 'native')
ADDR_H = os.path.join(VENDOR, 'layout', 'addresses.h')

BOUNDARY = re.compile(r'XI_(GLOBAL|PTR|CAST|PTRP)\s*\(\s*([^,()]*(?:\([^()]*\))?[^,()]*)\s*,'
                      r'\s*(0[xX][0-9a-fA-F]+[uU]?)\s*\)')
NAME_DEF = re.compile(r'#define\s+(COW_ADDR_[A-Za-z0-9_]+)\s+0[xX]([0-9a-fA-F]+)[uU]?\s*$')


def names_by_value():
    """VA -> the vendor's own name, ONLY where a define's value is exactly that VA."""
    out = {}
    if not os.path.exists(ADDR_H):
        return out
    for line in open(ADDR_H, encoding='utf-8', errors='replace'):
        m = NAME_DEF.search(line.strip())
        if m:
            out.setdefault(int(m.group(2), 16), m.group(1))
    return out


def load_pe(path):
    try:
        import pefile
    except ImportError:
        print('  (pefile unavailable: the file-byte test is skipped and rows are listed as unknown)')
        return None
    try:
        pe = pefile.PE(path, fast_load=True)
    except Exception as exc:                                # noqa: BLE001
        print('  (cannot parse %s: %s)' % (path, str(exc)[:80]))
        return None
    base = int(pe.OPTIONAL_HEADER.ImageBase)
    size = int(pe.OPTIONAL_HEADER.SizeOfImage)
    secs = []
    for s in pe.sections:
        nm = s.Name.rstrip(b'\0').decode('ascii', 'replace')
        va = base + int(s.VirtualAddress)
        vsize = int(s.Misc_VirtualSize)
        raw = int(s.SizeOfRawData)
        ptr = int(s.PointerToRawData)
        secs.append((nm, va, vsize, raw, ptr, s.get_data()))
    return base, size, secs


def word_at(pe, va):
    """The 4 bytes the FILE carries at VA, or None when the file carries no bytes there."""
    if pe is None:
        return None
    base, _size, secs = pe
    for nm, sva, vsize, raw, ptr, data in secs:
        if sva <= va < sva + vsize and raw and data:
            off = va - sva
            if off + 4 <= len(data):
                return int.from_bytes(data[off:off + 4], 'little'), nm
            return None, nm + '(past-raw)'
    return None, None


def section_of(pe, va):
    if pe is None:
        return None
    base, _size, secs = pe
    for nm, sva, vsize, _raw, _ptr, _d in secs:
        if sva <= va < sva + vsize:
            return nm
    return None


def collect_sites():
    """(unit, c_type, macro, VA) for every literal image address at a boundary macro."""
    sites = []
    for dirpath, _dirs, files in os.walk(NATIVE):
        for fn in sorted(files):
            if not fn.endswith('.c'):
                continue
            p = os.path.join(dirpath, fn)
            txt = open(p, encoding='utf-8', errors='replace').read()
            rel = os.path.relpath(p, ROOT).replace('\\', '/')
            for m in BOUNDARY.finditer(txt):
                macro, ctype, lit = m.group(1), m.group(2).strip(), m.group(3).rstrip('uU')
                va = int(lit, 16)
                if va < 0x10000000 or va > 0x20000000:
                    continue          # not an image address: a heap/stack constant from the harness
                sites.append((rel, ctype, macro, va))
    return sites


def main():
    argv = sys.argv[1:]
    dll = argv[argv.index('--dll') + 1] if '--dll' in argv else DEFAULT_DLL
    pe = load_pe(dll) if os.path.exists(dll) else None
    print('dll        :', dll, '(parsed)' if pe else '(not parsed)')
    named = names_by_value()
    print('vendor address defines:', len(named))

    sites = collect_sites()
    print('boundary sites with a literal image VA:', len(sites))

    base = pe[0] if pe else 0x10000000
    end = base + (pe[1] if pe else 0x500000)

    rows, seen = [], set()
    proven = unknown = notin = 0
    for rel, ctype, macro, va in sites:
        key = (va, ctype, macro, rel)
        if key in seen:
            continue
        seen.add(key)
        sec = section_of(pe, va)
        w = word_at(pe, va)
        val, wsec = (w if w else (None, None))
        if val is None:
            kind, action = 'unknown', 'NOT-IN-FILE'
            unknown += 1
        elif base <= val < end:
            kind, action = 'pointer', 'rebase-64'
            proven += 1
        else:
            kind, action = 'int', 'none'
            notin += 1
        rows.append({
            'image_va': '0x%08x' % va,
            'section': sec or wsec or 'unknown',
            'c_type': ctype,
            'macro': 'XI_' + macro,
            'kind': kind,
            'file_word': ('0x%08x' % val) if val is not None else '',
            'points_into_image': 'yes' if kind == 'pointer' else 'no',
            'vendor_name': named.get(va, ''),
            'source_unit': rel,
            'action': action,
            'evidence': ('the 4 bytes the file carries at this VA are %s, inside the image'
                         % ('0x%08x' % val)) if kind == 'pointer'
                        else ('no raw file bytes at this VA (%s)' % (sec or 'unmapped')),
        })
    rows.sort(key=lambda r: (r['kind'] != 'pointer', r['image_va'], r['source_unit']))
    cols = ['image_va', 'section', 'c_type', 'macro', 'kind', 'file_word', 'points_into_image',
            'vendor_name', 'source_unit', 'action', 'evidence']
    with open(OUT, 'w', encoding='utf-8', newline='') as fh:
        wr = csv.DictWriter(fh, fieldnames=cols)
        wr.writeheader()
        wr.writerows(rows)
    print('\nwrote %s: %d rows' % (os.path.relpath(OUT, ROOT), len(rows)))
    print('  pointer (proven from file bytes, needs a 64-bit fixup):', proven)
    print('  int     (the word is not an address)                  :', notin)
    print('  unknown (the file carries no bytes there)             :', unknown)
    uniq = sorted({r['image_va'] for r in rows})
    print('  distinct image addresses                              :', len(uniq))
    for r in [x for x in rows if x['kind'] == 'pointer'][:6]:
        print('   ', r['image_va'], r['section'], r['c_type'], '->', r['file_word'],
              r['vendor_name'], os.path.basename(r['source_unit']))
    return 0


if __name__ == '__main__':
    sys.exit(main())
