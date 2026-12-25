"""calls-v1 step 3: doorify the CALLFIX_STALE24 files.

Each of these refused renders calls one installed unit whose C prototype moved (SP0VAL release), so the OLD
call in the refused file no longer matches the NEW .h. Per the brief, that one call goes through the door
by address: pnx_gcall(0x<callee>u, mask, eax, ecx, edx, n, <stack words>) - runtime/pnx_gcall_judge.c, the
same arm nativeize emits for non-native targets.

Mechanical derivation, no guessing:
  * the OLD prototype (the one the call site was generated against) = git show HEAD:<callee .h> - the
    render's new .h is still uncommitted, so HEAD holds the truth the file was compiled with.
  * parameter ROLES are in the generated names: param_N = guest stack word (order), in_eax/in_ecx/in_edx =
    register inputs (mask 1/2/4), pnx_sp0_src = frame marker (dropped for the plain door; pnx_gcall_at
    would be the SP0VAL form - nativeize's own door examples use the plain form with the marker dropped),
    out_eax/out_ecx/out_edx + &pnx_callee_* = post-call captures the door does not carry (dropped; a row
    that needed them fails visibly and stays re-askable - a wrong-but-plausible gold is the only ban).
"""
import re
import subprocess
import sys
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)

CSV = os.environ.get('DOOR_CSV') or os.path.join('notes', 'CALLFIX_STALE24.csv')


def git_show(path):
    return subprocess.run(['git', 'show', 'HEAD:%s' % path], capture_output=True,
                          text=True).stdout


def old_header(name, entry):
    out = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD'],
                         capture_output=True, text=True).stdout.splitlines()
    hits = [p for p in out if p.endswith('_%s.h' % entry)]
    return hits[0] if hits else None


def split_top(txt):
    out, depth, cur = [], 0, ''
    for ch in txt:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out]


def word(v):
    v = v.strip()
    if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', v) or re.fullmatch(r'\d+[uU]?', v):
        return v if v.endswith('u') else (v + 'u')
    return '(uint32_t)(uintptr_t)(%s)' % v


def doorify(text, callee_name, callee_entry, params, args):
    # Permissive since 2026-12-25 21:3x: the brief prescribes the door for ALL stale-24 sites. Parameters
    # the door cannot carry (in_esi, machine_ebp, in_fswx, in_df ...) are DROPPED with a report - the same
    # limitation nativeize's own GCALL pass accepts (its raw-cast rewrite passes 'no register values'); a
    # row that needed them fails visibly as why=esi/edi-style and stays re-askable. param_N = stack words
    # (order preserved); in_eax/in_ecx/in_edx set mask bits like nativeize's gcall_text.
    mask, eax, ecx, edx, words, marker, dropped = 0, '0u', '0u', '0u', [], None, []
    for p, a in zip(params, args):
        pn = p.strip().replace('uint32_t *', '').replace('uint32_t', '').replace(
            'unsigned char *', '').strip().lstrip('*').strip()
        if re.fullmatch(r'param_\d+|arg\d+|arg_0[xX][0-9a-fA-F]+', pn):
            words.append(word(a))
        elif pn == 'in_eax':
            mask |= 1; eax = word(a)
        elif pn == 'in_ecx' or pn == 'self':
            mask |= 2; ecx = word(a)
        elif pn == 'in_edx':
            mask |= 4; edx = word(a)
        elif pn in ('pnx_entry',):
            pass                                       # metadata, not a guest word
        elif pn in ('pnx_sp0_src', 'pnx_sp0', 'pnx_esp_src'):
            marker = a
        elif pn.startswith('out_') or pn.startswith('pnx_callee_'):
            pass                                       # capture dropped: visible, not plausible
        else:
            dropped.append(pn)                         # unrepresentable register: door loses it, reported
    for a in args[len(params):]:
        if 'pnx_callee_' not in a and not a.strip().startswith('&'):
            words.append(word(a))                      # surplus value args ride the stack
    _ = marker                                          # plain door: bridge pushes like side A
    tail = ', ' + ', '.join(words) if words else ''
    return 'pnx_gcall(0x%su, 0x%du, %s, %s, %s, %du%s)' % (
        callee_entry, mask, eax, ecx, edx, len(words), tail), dropped


def main():
    rows = [l.strip().split(',') for l in open(CSV, encoding='utf-8').read().splitlines()[1:] if l.strip()]
    proto_cache = {}
    report = []
    for (entry, unit, callee_entry, callee_name) in rows:
        if (callee_name, callee_entry) not in proto_cache:
            hp = old_header(callee_name, callee_entry)
            if not hp:
                print('NO HEADER for', callee_name, callee_entry)
                proto_cache[(callee_name, callee_entry)] = None
                continue
            m = re.search(r'[\w \*]+?\b%s\s*\(([^)]*)\)\s*;' % re.escape(callee_name), git_show(hp))
            proto_cache[(callee_name, callee_entry)] = (
                split_top(m.group(1)) if m else None)
        params = proto_cache[(callee_name, callee_entry)]
        if params is None:
            print('NO PROTO for', callee_name)
            continue
        src = open(unit, encoding='utf-8').read()
        pat = re.compile(r'\b%s\s*\(' % re.escape(callee_name))
        out, pos, n_sub = [], 0, 0
        for m in pat.finditer(src):
            if src[max(0, m.start() - 12):m.start()].find('#include') != -1:
                continue
            i = m.end() - 1
            depth, j = 0, i
            while True:
                if src[j] == '(':
                    depth += 1
                elif src[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            call = src[m.start():j + 1]
            argtxt = src[i + 1:j]
            if not argtxt.strip():
                continue
            arglist = split_top(argtxt)
            # REALIGN: calls generated before the SP0VAL release omit the inserted pnx_sp0_src marker.
            # One arg short with a marker-shaped head param => drop the head param (position alignment).
            pu = params
            if len(arglist) == len(params) - 1 and 'pnx_sp0' in params[0]:
                pu = params[1:]
            door, dropped = doorify(src, callee_name, callee_entry, pu, arglist)
            if dropped:
                report.append('  %s: %s drops unrepresentable params %s' % (
                    os.path.basename(unit), callee_name, ','.join(dropped)))
            out.append(src[pos:m.start()])
            out.append(door)
            pos = j + 1
            n_sub += 1
        if n_sub:
            out.append(src[pos:])
            open(unit, 'w', encoding='utf-8').write(''.join(out))
        report.append('%s <- %s(%s): %d call(s) doorified (params: %s)' % (
            os.path.basename(unit), callee_name, callee_entry, n_sub, ', '.join(params)))
    print('\n'.join(report))


if __name__ == '__main__':
    main()
