"""The original often calls a function through a one-jump door (`jmp target`) that the linker left in the image.

The judge names an answered callee by the address the original's call carries, which is the door. A unit of ours calls
the function behind it by name, and its reference stub asked for the address behind the door: the answer went to one
side only and the unit failed on `call count`, `call args` or `fault`. The stub now knocks on the door this unit's
original uses. notes/thunks.json has every door and what is behind it, read from the game file once.
"""
import json
import os
import re

_T = {}


def doors(root):
    if root not in _T:
        try:
            with open(os.path.join(root, 'notes', 'thunks.json'), encoding='utf-8') as fh:
                _T[root] = json.load(fh)
        except (OSError, ValueError):
            _T[root] = {}
    return _T[root]


def through(root, callee, stub, lift):
    """The stub text of `callee`, calling it the way the original of this unit does (`lift` is that original)."""
    if not stub or not lift:
        return stub
    called = set(x.lower() for x in re.findall(r'(?:COW_IMG\(0x|\bcow_bridge_(?:tail_)?)([0-9a-fA-F]{8})(?:u\b|\b)', lift))
    if callee in called:
        return stub
    hit = [d for d in called if doors(root).get(d) == callee]
    if len(hit) != 1:
        return stub
    return stub.replace('COW_IMG(0x%su)' % callee, 'COW_IMG(0x%su)' % hit[0])
