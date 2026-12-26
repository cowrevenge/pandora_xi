"""tools/pnx_lock.py - one process per name, enforced by the operating system.

A farm worker owns a slot: a private store, source tree, shim copy and compiler scratch under build/drain230/w<N>.
assemble() deletes and rebuilds that tree for every chunk. Two processes in one slot therefore delete each other's
files mid-compile, and the rows come back as machinery errors (compile:C1083 "cannot open file", link_error,
no_row_output) that say nothing about the unit.

It could happen: `drain230.py --pause` ended the worker's LAUNCHER (a venv python on Windows is a small launcher with
the real interpreter as its child) and the real worker ran on, and the next relaunch put a second worker in the slot.
Any restart that loses track of a live worker does the same.

take(path) makes that impossible whoever starts what: the worker holds an exclusive lock on a file in its slot for
as long as it lives. The lock is the operating system's, so it is gone the moment the process ends, however it ends.
There is nothing to clean up and it cannot go stale.
"""
import os

BUSY = 17                               # exit code of a process that found its slot held
_HELD = {}


def take(path):
    """True: this process holds `path` until it ends. False: another live process holds it."""
    path = os.path.abspath(path)
    if path in _HELD:
        return True
    os.makedirs(os.path.dirname(path), exist_ok=True)
    fh = open(path, 'a+b')
    try:
        if os.name == 'nt':
            import msvcrt
            fh.seek(0)
            msvcrt.locking(fh.fileno(), msvcrt.LK_NBLCK, 1)      # byte 0, non-blocking
        else:
            import fcntl
            fcntl.flock(fh.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        fh.close()
        return False
    _HELD[path] = fh                    # the handle is the lock: keep it for the life of the process
    try:                                # for whoever has to end this process: the REAL pid, not a launcher's
        with open(path + '.pid', 'w', encoding='utf-8') as ph:
            ph.write('%d\n' % os.getpid())
    except OSError:
        pass
    return True


def holder(path):
    """pid the current holder wrote, or 0."""
    try:
        with open(os.path.abspath(path) + '.pid', encoding='utf-8') as ph:
            return int(ph.read().strip() or 0)
    except (OSError, ValueError):
        return 0
