"""Make the pass-255 fingerprint switch read at CALL time.

Third time today this exact trap bit (PNX_LIVEREG252, PNX_PASTE_ANCHOR255, now this): a switch read at IMPORT
time cannot be flipped between two calls in one process, so an OFF arm silently measures the ON arm twice and a
known answer fails for the wrong reason. Read it at call time, like the station's other switches.
"""
import io, os, py_compile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'build', 'patch_fpstubarm255.py')
t = io.open(p, encoding='utf-8', newline='').read()
PAIRS = [
    ("""PNX_FP_STUBARM255 = (os.environ.get('PNX_FP_STUBARM255') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')""",
     """def fp_stubarm_on():
    # READ AT CALL TIME: a switch evaluated at import cannot be flipped between two calls in one process, so a
    # control's OFF arm silently measures the ON arm twice (it cost me a cycle on PNX_LIVEREG252, on
    # PNX_PASTE_ANCHOR255, and here).
    return (os.environ.get('PNX_FP_STUBARM255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')"""),
    ("    if PNX_FP_STUBARM255 and REF_STUBS:", "    if fp_stubarm_on() and REF_STUBS:"),
    ("MARKERS = ['PNX_FP_STUBARM255', \"h.update(b'stubarm\\\\0')\", 'PASS 255: and the stub arm']",
     "MARKERS = ['def fp_stubarm_on(', \"h.update(b'stubarm\\\\0')\", 'PASS 255: and the stub arm']"),
]
for a, b in PAIRS:
    n = t.count(a)
    assert n == 1, 'anchor count %d for %r' % (n, a[:70])
    t = t.replace(a, b)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('the fingerprint switch is read at call time now; patch script compiles')
