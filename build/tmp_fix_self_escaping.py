"""Fix the escaping in the self-call guard hunk (it is not %-formatted, so %% must be %)."""
import io
import py_compile

P = 'build/patch_self_call.py'
s = io.open(P, encoding='utf-8').read()
before = s.count('%%')
s = s.replace("""                                'parameter(s), so the recursive call is left refused until the tail can '
                                'be filled without reading a header that is not written yet'
                                %% (tgt, len(_conv), len(_decl)))""",
              """                                'parameter(s), so the recursive call is left refused until the tail can '
                                'be filled without reading a header that is not written yet'
                                % (tgt, len(_conv), len(_decl)))""")
io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('escaped %% count %d -> %d; script compiles' % (before, s.count('%%')))
