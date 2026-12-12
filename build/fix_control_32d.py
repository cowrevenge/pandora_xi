"""Fourth splice into build/control_arity_header_32.py: the can-fail(thiscall) arm.

It flagged two rows whose callee declares NO positional parameter at all (only in_/out_ register slots, e.g.
0x10071f80 with `in_eax, in_ecx, in_edx, out_eax`). For that shape there is nothing to ask the callee about:
it has no slot the object could have landed in, the arity comparison balances at zero, and the register slots
are filled by the tail from the callers own register values. The arm therefore accepts a ship when either
(a) every positional parameter the callee declares is read from the callers stack in the callees own text, or
(b) the callee declares none - and in that case it additionally measures the emitted call against the header
so the tail fill cannot hide an over-arity call.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_arity_header_32.py')
t = io.open(P, encoding='utf-8').read()

OLD = """            srcs = NZ.callee_param_sources((x.get('callee') or '').rjust(8, '0').lower())
            if positional and all(re.search(r'\\bsp0\\b', srcs.get(p) or '') for p in positional):
                released_here += 1
            else:
                gained.append('%s SHIPPED without sp0 evidence for %s'
                              % (x['entry'], ','.join(positional) or 'any positional parameter'))"""
NEW = """            srcs = NZ.callee_param_sources((x.get('callee') or '').rjust(8, '0').lower())
            if positional and all(NZ._sourced_from_stack(srcs.get(p)) for p in positional):
                released_here += 1
            elif not positional:
                # the callee has no positional slot at all, so there is nothing the object could have been
                # mistaken for - but the register tail must still match the header, which is measured here
                cs = emitted_call_args(_r[0], ent.get('name') or '')
                if cs and all(len(c) == len(prm) for c in cs):
                    released_here += 1
                else:
                    gained.append('%s callee declares only register slots and the emitted call passes %r '
                                  'against a header of %d'
                                  % (x['entry'], [len(c) for c in cs], len(prm)))
            else:
                gained.append('%s SHIPPED without stack evidence for %s'
                              % (x['entry'], ','.join(positional)))"""
if t.count(OLD) != 1:
    print('anchor count %d - nothing written' % t.count(OLD))
    sys.exit(1)
t = t.replace(OLD, NEW)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(P, doraise=True)
print('can-fail(thiscall) accepts the no-positional-slot shape, measured against the header')
