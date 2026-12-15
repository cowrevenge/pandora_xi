"""Pass 184: a call to a jmp thunk is a call to where the thunk jumps.

The census's biggest classes are all `callee 0xX not native yet`, each gated on ONE address - and some of those
addresses are not functions at all. The vendor ledger marks them `thunk=true, status=thunk` with size 5, and the
bytes there are `E9 rel32`: a bare near jump into a function this generator HAS already made native.

    0x1006adb0  e9 0b 00 00 00  ->  jmp 0x1006adc0   (gates 43 rows; target native)
    0x100fc3b0  e9 bb ff ff ff  ->  jmp 0x100fc370   (gates 7 rows;  target native)

A tail call to a jump is transitive: the guest runs nothing of the thunk's own, so answering the call at the
target is what the guest reaches. The other four gating callees measured are NOT thunks (a `jmp [0x1032909c]`
import thunk, and real 193/254/1105-byte functions), so they keep refusing - which is why this is a proven-shape
test and not a name table.

BOTH sources must agree, and every unknown returns None so the unit refuses exactly as it does today:

  * the vendor ledger row must say thunk=true AND status=thunk AND size=5, and
  * the bytes at that address in the vendor's own generated/FFXiMain.unpacked.dll must be E9 rel32, and
  * the computed target must land in .text (not a data section we would be inventing), and
  * the target must have a recorded signature - checked by the caller, which owns the registry.

The bytes come from the UNPACKED image because the shipped one is protected: its .text has SizeOfRawData 0, so
reading code from it returns zeros and proves nothing. That file is the one the ledger's own notes name as what
it scanned, and it is read through the same channel tools/gen_fixups.py already uses (COW_VENDOR_WORKING).

PNX_THUNK184=0 restores today's behaviour word for word.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak184'

ANCHOR_MODULE = "def fix_cast_lvalue(native_body, cls):"

AFTER_MODULE = '''# PASS 184: a call to a jmp thunk is a call to where the thunk jumps. See build/patch_thunk184.py for the
# measurement; both the vendor ledger and the real code bytes must agree before anything is claimed, and every
# unknown returns None so the unit keeps refusing exactly as it did before this rule existed.
_GUEST_IMAGE_184 = None
_LEDGER_184 = None
_THUNK_184 = {}


def _vendor_files_184(rel):
    """Candidate paths for a vendor-generated artefact, our pinned copy first."""
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    vw = os.environ.get('COW_VENDOR_WORKING', r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything')
    return [os.path.join(root, 'vendor', 'cow_ffxi_disassembly', rel), os.path.join(vw, rel)]


def guest_image_184():
    """Section map of the vendor's UNPACKED image, or None - and None means no thunk is ever claimed."""
    global _GUEST_IMAGE_184
    if _GUEST_IMAGE_184 is not None:
        return _GUEST_IMAGE_184 or None
    path = next((p for p in _vendor_files_184(os.path.join('generated', 'FFXiMain.unpacked.dll'))
                 if os.path.isfile(p)), None)
    if path is None:
        _GUEST_IMAGE_184 = False
        return None
    secs = []
    try:
        with open(path, 'rb') as fh:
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
            for _ in range(nsec):
                raw = fh.read(40)
                if len(raw) < 40:
                    break
                nm = raw[:8].rstrip(b'\\0').decode('latin1')
                if not re.fullmatch(r'[\\x20-\\x7e]{0,8}', nm):
                    break                       # past the end of the table: the trailing entries are junk
                vsize = int.from_bytes(raw[8:12], 'little')
                va = int.from_bytes(raw[12:16], 'little')
                rawsize = int.from_bytes(raw[16:20], 'little')
                rawptr = int.from_bytes(raw[20:24], 'little')
                if vsize or rawsize:
                    secs.append((nm, image_base + va, max(vsize, rawsize), rawptr))
    except Exception:                                           # noqa: BLE001
        _GUEST_IMAGE_184 = False
        return None
    _GUEST_IMAGE_184 = (path, secs) if secs else False
    return _GUEST_IMAGE_184 or None


def guest_bytes_184(vaddr, n, only_text=False):
    """Read n bytes at a guest virtual address out of the unpacked image, or None."""
    gi = guest_image_184()
    if not gi:
        return None
    (_path, secs) = gi
    for (nm, va, span, rp) in secs:
        if only_text and nm != '.text':
            continue
        if va <= vaddr and vaddr + n <= va + span:
            try:
                with open(_path, 'rb') as fh:
                    fh.seek(rp + (vaddr - va))
                    d = fh.read(n)
            except Exception:                                   # noqa: BLE001
                return None
            return d if len(d) == n else None
    return None


def ledger_row_184(entry8):
    """The vendor ledger row for this entry, or None. The table is read once."""
    global _LEDGER_184
    if _LEDGER_184 is None:
        _LEDGER_184 = {}
        path = next((p for p in _vendor_files_184(os.path.join('ledger', 'functions.csv'))
                     if os.path.isfile(p)), None)
        if path:
            try:
                import csv as _csv
                with open(path, encoding='utf-8', errors='replace', newline='') as fh:
                    for r in _csv.DictReader(fh):
                        e = (r.get('entry') or '').strip().lower().replace('0x', '')
                        if len(e) == 8:
                            _LEDGER_184[e] = r
            except Exception:                                   # noqa: BLE001
                _LEDGER_184 = {}
    return _LEDGER_184.get(entry8)


def thunk_target_184(tgt):
    """The address a PROVEN jmp thunk forwards to, or None when it is not proven to be one."""
    if os.environ.get('PNX_THUNK184', '1') == '0':
        return None
    e = '%08x' % tgt
    if e in _THUNK_184:
        return _THUNK_184[e]
    out = None
    row = ledger_row_184(e)
    if row and (row.get('thunk') or '').strip().lower() == 'true' \\
            and (row.get('status') or '').strip().lower() == 'thunk':
        try:
            claimed = int((row.get('size') or '0').strip())
        except ValueError:
            claimed = 0
        if claimed == 5:                        # the ledger's own byte count for a bare rel32 jmp
            b = guest_bytes_184(tgt, 5)
            if b and b[0] == 0xE9:
                rel = int.from_bytes(b[1:5], 'little', signed=True)
                t = tgt + 5 + rel
                if guest_bytes_184(t, 1, only_text=True) is not None:
                    out = t                     # the jump lands where code lives
    _THUNK_184[e] = out
    return out


'''

H_SITE = """        ent = registry.get('%08x' % tgt)
        if not ent:
            # Pass 34: the cdecl family already answers this with a raw-address call over the constant and a"""

A_SITE = """        ent = registry.get('%08x' % tgt)
        if not ent:
            # PASS 184: if this address is a jmp thunk the guest never runs anything of its own there - it
            # forwards. Answer the call where it forwards to, which is code this generator has already made
            # native. thunk_target_184 says None unless the vendor ledger AND the real bytes both agree, and
            # the target must have a recorded signature, so an unproven shape falls through to Pass 34 below
            # and then to the refusal, exactly as it does today.
            _t184 = thunk_target_184(tgt)
            if _t184 is not None:
                _e184 = registry.get('%08x' % _t184)
                if _e184 is not None:
                    hazards.append('0x%x is a jmp thunk (the vendor ledger marks it thunk/status=thunk and the '
                                   'bytes at that address in generated/FFXiMain.unpacked.dll are E9 rel32) '
                                   'forwarding to 0x%08x, which this generator has already made native: the '
                                   'call is answered at the target because that is what the guest reaches'
                                   % (tgt, _t184))
                    tgt = _t184
                    ent = _e184
        if not ent:
            # Pass 34: the cdecl family already answers this with a raw-address call over the constant and a"""

HUNKS = [(ANCHOR_MODULE, AFTER_MODULE + ANCHOR_MODULE, 1), (H_SITE, A_SITE, 1)]
MARKERS = [
    "def thunk_target_184(tgt):",
    "PASS 184: if this address is a jmp thunk the guest never runs anything of its own there",
    "forwarding to 0x%08x, which this generator has already made native",
    "_GUEST_IMAGE_184 = False",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:200]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:60])
    for (b, a, c) in HUNKS:                       # prove every anchor before touching the file
        _apply(text, b, a, c)
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = _apply(text, b, a, c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
