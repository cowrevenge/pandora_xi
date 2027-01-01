"""How many argument words a callee that cleans nothing off the stack really takes.

The harness compares the argument words of every logged call. A callee that pops its own arguments says how many
there are. One that pops nothing (cdecl) does not, and the state files name the number their own reading gave: for
operator new (0x10311bfb) that is 3, the size and TWO REGISTERS THE CALLER HAPPENED TO SAVE just above it. Real C
never leaves those words there, so a correct unit failed `call args`. The vendor's proven text of the callee says
which words it touches; words above those are not arguments and are not compared. Only for callees with pop 0, and
only where the text shows it: no address of its stack taken, no tail call, no other use. Otherwise nothing changes.
"""
import os
import re

_MEMO = {}
_SIZE = {'rd32(': 4, 'rd16(': 2, 'rd8(': 1, 'rdf32(': 4, 'rdf64(': 8, 'rd64(': 8,
         'wr32(': 4, 'wr16(': 2, 'wr8(': 1, 'wrf32(': 4, 'wrf64(': 8}


def words(vendor, entry):
    """Argument words the callee's text touches, or None where the text does not settle it."""
    if entry in _MEMO:
        return _MEMO[entry]
    _MEMO[entry] = None
    try:
        with open(os.path.join(vendor, 'src', 'lifted', 'cow_%s.c' % entry), encoding='utf-8', errors='replace') as fh:
            s = fh.read()
    except OSError:
        return None
    s = re.sub(r'/\*.*?\*/|//[^\n]*', '', s, flags=re.S)
    if re.search(r'cow_tailcall|rt_call|cow_bridge_indirect', s):
        return None
    decl = r'uint32_t (\w+) = (?:g->esp|COW_ENTRY_SP0\(g\));'
    names = {'g->esp'} | set(re.findall(decl, s))
    s = re.sub(r'(?m)^\s*g->esp (\+)?= .*$', '', re.sub(decl, '', s))
    top = 0
    for m in re.finditer(r'(\w*\(?)\s*\b(?:%s)\b((?:\s*[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?)*)\s*(\S)'
                         % '|'.join(map(re.escape, sorted(names))), s):
        k = sum((-1 if x.lstrip()[0] == '-' else 1) * int(re.sub(r'[+\-\su]', '', x), 0)
                for x in re.findall(r'[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?', m.group(2)))
        if k < 0 or m.group(1).startswith('cow_frame'):
            continue
        w = _SIZE.get(m.group(1))
        if w and m.group(3) in '),':
            top = max(top, (k + w - 1) // 4)
        elif not (k == 0 and m.group(3) == ')' and m.group(1) == ''):
            return None
    _MEMO[entry] = top
    return top


def cap(vendor, doc):
    """The states of one file, with no word counted as an argument that the callee does not touch."""
    for st in doc.get('states', []) if isinstance(doc, dict) else []:
        for b in st.get('stubs', None) or []:
            try:
                t, pop = int(str(b.get('target')), 0), int(str(b.get('pop', '0')), 0)
                n = b.get('nargs')
                n = 4 if n is None else int(str(n), 0)
            except (TypeError, ValueError):
                continue
            w = words(vendor, '%08x' % t) if not pop else None
            if w is not None and w < n:
                b['nargs'] = w
    return doc


def install(cowdiff, vendor):
    if getattr(cowdiff, '_pnx_argwords', None):
        return
    old = cowdiff._seed_states
    cowdiff._seed_states = lambda doc: old(cap(vendor, doc))
    cowdiff._pnx_argwords = True
