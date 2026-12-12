"""A why-cache keyed on the generator's own source, shared by the pass 26 forwarded-call control and its
warmer so the two cannot disagree about what was measured.

A control that re-runs a few hundred transpilations every time gets interrupted, and an interrupted control
has no results. The cache makes the run resumable. What makes it safe is the key: it carries a hash of the
exact source text the module was exec'd from, so the moment the rewriter (or the hunks a control sabotages)
changes, the old answers are unreachable rather than merely old.
"""
import hashlib
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'build', 'fwd26_why_cache.json')
_counter = [0]


def sha_text(t):
    if isinstance(t, str):
        t = t.encode('utf-8')
    return hashlib.sha1(t).hexdigest()[:12]


def sha_file(p):
    return sha_text(open(p, 'rb').read())


def load():
    if os.path.exists(PATH):
        try:
            d = json.load(open(PATH, encoding='utf-8'))
            if isinstance(d, dict):
                return d
        except Exception:                                          # noqa: BLE001
            pass
    return {}


def save(d):
    tmp = PATH + '.tmp'
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(d, fh, indent=0)
    os.replace(tmp, PATH)


def key(tag, stamp, e):
    return '%s|%s|%s' % (tag, stamp, e)


def get(d, tag, stamp, e):
    return d.get(key(tag, stamp, e))


def put(d, tag, stamp, e, why):
    d[key(tag, stamp, e)] = why
    _counter[0] += 1
    if _counter[0] % 20 == 0:
        save(d)
