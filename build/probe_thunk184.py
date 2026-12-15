"""Pass 184 predicate: ask the SHIPPING thunk_target_184 on addresses with known answers.

Each case states the answer from the bytes and the ledger (build/thunkscan_184.py), not from the rule. The rule
must not only get the two thunks right - it must REFUSE the four real functions, the import thunk, and a plain
native entry, or it is claiming thunks it never proved.
"""
import importlib.util
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


CASES = [
    (0x1006adb0, 0x1006adc0, 'E9 thunk gating 43 rows'),
    (0x100fc3b0, 0x100fc370, 'E9 thunk gating 7 rows'),
    (0x102bc88e, None, 'FF 25 import thunk - not a direct jmp, must NOT be claimed'),
    (0x10080dc0, None, 'real 1105-byte function'),
    (0x1031f6a5, None, 'real 193-byte function'),
    (0x102abee0, None, 'real 254-byte function'),
    (0x1006adc0, None, 'the target itself is a real function, not a thunk'),
    (0x10001000, None, 'an ordinary installed entry'),
    (0x00000000, None, 'a nonsense address'),
]


def main():
    which = 'on'
    env = dict(os.environ)
    if '--off' in sys.argv:
        which = 'off'
        env['PNX_THUNK184'] = '0'
    os.environ.update({'PNX_THUNK184': env.get('PNX_THUNK184', '1')})
    NZ = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzthunk_' + which)

    gi = NZ.guest_image_184()
    print('image loaded: %s' % (gi[0] if gi else 'NONE (rule can only say no)'))
    led = NZ.ledger_row_184('1006adb0')
    print('ledger row for 0x1006adb0: %s' % ({k: led[k] for k in ('size', 'thunk', 'status')} if led else None))

    rc = 0
    for (addr, want, why) in CASES:
        try:
            got = NZ.thunk_target_184(addr)
        except Exception as exc:                                   # noqa: BLE001
            print('  0x%08x RAISED %s: %s' % (addr, type(exc).__name__, exc))
            rc = 1
            continue
        if which == 'off':
            ok = got is None                                       # with the switch off, nothing is a thunk
        else:
            ok = got == want
        print('  0x%08x -> %-12s want %-12s %s   %s'
              % (addr, '0x%08x' % got if got is not None else 'None',
                 '0x%08x' % want if want is not None else 'None', 'PASS' if ok else 'FAIL', why))
        if not ok:
            rc = 1
    print('thunk predicate(%s) rc=%d' % (which, rc))
    return rc


if __name__ == '__main__':
    sys.exit(main())
