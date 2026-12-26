"""One object cache shared by every 32-bit judge worker.

lift_proof._extra_objs compiles each extra source (the native callees a calling unit links, the shims, the
runtime files) with its OWN cl process, one after the other, and keeps the object under the worker's private
BUILD_DIR. A chunk of 8 calling units needs about 165 of them, every worker compiles the same file again, and
after a render every worker starts from nothing.

Here an object is keyed by what decides its bytes: the source text, the text of every header it includes
(recursively, found the way the compiler finds them), the flags and the compiler path. The path of a worker's
private tree is NOT in the key, so all workers share one object per content. Missing objects are compiled
together, several per cl call. The compile itself is the judge's own _cl, so flags and toolchain are the same.

A source with a quoted include this module cannot find is not shared: its key would not see that header, and a
stale object is a wrong verdict. It goes to the caller's private compile instead.

PNX_OBJCACHE=0 (read by tools/judge_native.py) puts the per-worker cache back.
"""
import hashlib
import os
import re
import shutil
import time

INC = re.compile(rb'(?m)^[ \t]*#[ \t]*include[ \t]*([<"])([^">\r\n]+)[">]')
BATCH = int(os.environ.get('PNX_OBJCACHE_BATCH') or 32)
_FILES = {}                         # path -> (mtime_ns, size, digest, [(quoted?, include name)])
STATS = {'shared': 0, 'compiled': 0, 'private': 0, 'secs': 0.0}      # this process, since it started


def _file(path):
    st = os.stat(path)
    hit = _FILES.get(path)
    if hit and hit[0] == st.st_mtime_ns and hit[1] == st.st_size:
        return hit[2], hit[3]
    with open(path, 'rb') as fh:
        raw = fh.read()
    rec = (st.st_mtime_ns, st.st_size, hashlib.sha1(raw).digest(),
           [(q == b'"', n.decode('utf-8', 'replace')) for (q, n) in INC.findall(raw)])
    _FILES[path] = rec
    return rec[2], rec[3]


def _resolve(name, here, incs):
    name = name.replace('\\', os.sep).replace('/', os.sep)
    for d in [here] + incs:
        p = os.path.join(d, name)
        if os.path.isfile(p):
            return p
    return None


def key_of(src, incs, flags):
    """Content key, or None when a quoted include cannot be found (then the object must not be shared).
    An <angle> include found nowhere here is a system header: it goes in by name."""
    h = hashlib.sha1(repr(flags).encode('utf-8', 'replace'))
    seen, todo = set(), [src]
    while todo:
        p = todo.pop()
        if p in seen:
            continue
        seen.add(p)
        dig, names = _file(p)
        h.update(os.path.basename(p).encode('utf-8', 'replace') + b'\0' + dig)
        for (quoted, n) in names:
            q = _resolve(n, os.path.dirname(p), incs)
            if q is None:
                if quoted:
                    return None
                h.update(b'<' + n.encode('utf-8', 'replace'))
            elif q not in seen:
                todo.append(q)
    return h.hexdigest()


def _place(tmp_obj, dest):
    os.makedirs(os.path.dirname(dest), exist_ok=True)
    part = '%s.%d.part' % (dest, os.getpid())
    shutil.copyfile(tmp_obj, part)
    for _i in range(20):
        try:
            os.replace(part, dest)
            return
        except PermissionError:     # another worker placed the same key and a linker is reading it
            if os.path.isfile(dest):
                break
            time.sleep(0.1)
    try:
        os.remove(part)
    except OSError:
        pass
    if not os.path.isfile(dest):
        raise OSError('object cache could not place %s' % dest)


def objects(srcs, incs, root, cache, scratch, flags, cl, fail, private):
    """[obj path per source, same order].

    cl(list of sources, objdir) -> (output, rc)     the judge's own compile
    fail(output, log path)                           raises the judge's compile error
    private(source) -> obj path                      the per-worker compile, for a source that cannot be shared
    """
    def full(p):
        p = p.replace('\\', os.sep)
        return p if os.path.isabs(p) else os.path.join(root, p)
    inc_abs = [full(d) for d in incs]
    want, miss, queued = [], [], set()
    for s in srcs:
        p = full(s)
        k = key_of(p, inc_abs, flags)
        if k is None:
            STATS['private'] += 1
            want.append(private(s))
            continue
        dest = os.path.join(cache, k[:2], k, os.path.splitext(os.path.basename(p))[0] + '.obj')
        want.append(dest)
        if os.path.isfile(dest):
            STATS['shared'] += 1
        elif dest not in queued:
            queued.add(dest)
            miss.append((s, dest))
    if not miss:
        return want
    t0, n0 = time.time(), len(miss)
    while miss:
        batch, names, rest = [], set(), []
        for m in miss:              # one /Fo directory: two sources of one basename cannot share a batch
            b = os.path.basename(m[1]).lower()
            if len(batch) < BATCH and b not in names:
                names.add(b)
                batch.append(m)
            else:
                rest.append(m)
        tmp = os.path.join(scratch, 'objcache_%d' % os.getpid())
        shutil.rmtree(tmp, ignore_errors=True)
        out, rc = cl([m[0] for m in batch], tmp)
        left = []
        for m in batch:
            o = os.path.join(tmp, os.path.basename(m[1]))
            if rc == 0 and os.path.isfile(o):
                _place(o, m[1])
            else:
                left.append(m)
        for (s, dest) in left:      # a batch that failed says nothing about its members: ask each alone
            if len(batch) > 1:
                shutil.rmtree(tmp, ignore_errors=True)
                out, rc = cl([s], tmp)
            o = os.path.join(tmp, os.path.basename(dest))
            if rc != 0 or not os.path.isfile(o):
                log = os.path.join(scratch, 'objcache_fail', os.path.splitext(os.path.basename(dest))[0] + '.log')
                os.makedirs(os.path.dirname(log), exist_ok=True)
                with open(log, 'w', encoding='utf-8', errors='replace') as fh:
                    fh.write('== %s ==\n%s\n' % (s, out))
                fail(out, log)
            _place(o, dest)
        shutil.rmtree(tmp, ignore_errors=True)
        miss = rest
    STATS['compiled'] += n0
    STATS['secs'] += time.time() - t0
    print('  objcache: %d of %d object(s) compiled in %.0fs, the rest shared' % (n0, len(srcs), time.time() - t0),
          flush=True)
    return want
