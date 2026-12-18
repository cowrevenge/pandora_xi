"""Pass 236: start the composition check as a poll-able background job (no window on the desktop)."""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
TAG = os.environ.get('TAG', '236')


def main():
    if '--status' in sys.argv:
        pf = os.path.join(R, 'build', 'comp%s.pid' % TAG)
        if not os.path.isfile(pf):
            print('no pid file')
            return 0
        pid = json.load(open(pf))['pid']
        alive = False
        try:
            import ctypes
            h = ctypes.windll.kernel32.OpenProcess(0x1000, False, int(pid))
            code = ctypes.c_ulong()
            alive = bool(h) and ctypes.windll.kernel32.GetExitCodeProcess(h, ctypes.byref(code)) and code.value == 259
            if h:
                ctypes.windll.kernel32.CloseHandle(h)
        except Exception:                                      # noqa: BLE001
            pass
        log = os.path.join(R, 'build', 'comp%s.log' % TAG)
        tail = []
        if os.path.isfile(log):
            tail = open(log, encoding='utf-8', errors='replace').read().splitlines()[-12:]
        print('pid %s alive=%s' % (pid, alive))
        for t in tail:
            print('  ', t)
        return 0
    log = os.path.join(R, 'build', 'comp%s.log' % TAG)
    if os.path.isfile(log):
        try:
            os.remove(log)
        except OSError:
            log = log + 'b'
    fh = open(log, 'wb')
    env = dict(os.environ)
    env['TAG'] = TAG
    p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'composition236.py')],
                         cwd=R, stdout=fh, stderr=subprocess.STDOUT, env=env,
                         creationflags=0x08000000)
    json.dump({'pid': p.pid, 'tag': TAG, 'started': time.strftime('%Y-%m-%dT%H:%M:%S%z')},
              open(os.path.join(R, 'build', 'comp%s.pid' % TAG), 'w'))
    print('composition pid %d log %s' % (p.pid, log))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
