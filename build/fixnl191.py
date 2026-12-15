"""Fix _nl in patch_linkclosure191c.py: it normalised the block to LF when the TARGET is CRLF,
which is the opposite of what an anchor needs (this is the trap the worklog already names)."""
import io

p = 'build/patch_linkclosure191c.py'
s = io.open(p, encoding='utf-8').read()
old = """def _nl(text, block):
    return block.replace('\\r\\n', '\\n') if '\\r\\n' in text else block"""
new = """def _nl(text, block):
    # the anchor must be written the way the TARGET file writes line endings, not the way this script
    # happens to hold it (a CRLF target never matches an LF anchor; 'anchor found 0 time(s)')
    if '\\r\\n' in text:
        return block.replace('\\r\\n', '\\n').replace('\\n', '\\r\\n')
    return block.replace('\\r\\n', '\\n')"""
assert s.count(old) == 1, s.count(old)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s.replace(old, new))
print('patch script _nl fixed')
