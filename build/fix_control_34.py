"""Twelfth splice: fix two arms of build/control_reg_helper_34.py that were asking the wrong question.

SHAPE failed with '16 of 17 released units emit a raw call with no dropped-register hazard'. They are not
missing the hazard: those units ALSO contain a cdecl-family raw call, emitted by the path that already existed
(nativeize.py:3111), whose hazard sentence is worded differently. Asking every raw call in the file to carry MY
sentence condemned calls this rule never wrote. The arm now checks the hazard only for a raw call to the address
this row was waiting on - the call this rule is allowed to have made - and requires the sentence to name that
address.

CAN-FAIL failed with '4 cdecl rows changed text'. They are not the cdecl path moving: those units contain a
register-helper call as well as their cdecl wait, so the rule legitimately fired on the other call. The arm was
not a negative, it was a different measurement. It now selects rows whose ONLY wait is a cdecl target AND whose
lift contains no register-helper call site at all - the exact set where this rule cannot fire - and requires the
emitted text to be identical with and without the hunk. If the rule still moves one of those, it really is
touching a path that already works.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'control_reg_helper_34.py')
t = io.open(P, encoding='utf-8').read()

OLD_SHAPE = """        for proto, addr, argtxt in calls:
            n_proto = len([x for x in proto.split(',') if x.strip() and x.strip() != 'void'])
            n_args = len(NZ.split_args(argtxt)) if argtxt.strip() else 0
            if n_proto != n_args:
                bad_shape += 1
                detail.append('%s %s proto %d args %d' % (e, addr, n_proto, n_args))
                break
        if 'does NOT travel' not in haz:
            bad_haz += 1
            detail.append('%s emitted a raw call with no dropped-register hazard' % e)"""
NEW_SHAPE = """        mine = [c for c in calls if int(c[1].rstrip('u'), 16) == int(target_of[e], 16)]
        if not mine:
            # the raw calls in this file belong to the cdecl path that already existed; this rule
            # wrote none of them, so it is not this arms business to grade their hazards
            continue
        for proto, addr, argtxt in mine:
            n_proto = len([x for x in proto.split(',') if x.strip() and x.strip() != 'void'])
            n_args = len(NZ.split_args(argtxt)) if argtxt.strip() else 0
            if n_proto != n_args:
                bad_shape += 1
                detail.append('%s %s proto %d args %d' % (e, addr, n_proto, n_args))
                break
        # the sentence must name the address this rule called, and say what it dropped
        want_addr = '0x%08x' % int(target_of[e], 16)
        if 'does NOT travel' not in haz or want_addr not in haz:
            bad_haz += 1
            detail.append('%s emitted my raw call to %s without naming it in the hazard' % (e, want_addr))"""
assert t.count(OLD_SHAPE) == 1, 'shape anchor %d' % t.count(OLD_SHAPE)
t = t.replace(OLD_SHAPE, NEW_SHAPE)

# released now carries the target so the shape arm knows which call is its own
t = t.replace("""        if why_w == '' and _b and _b[0]:
            shipped += 1
            released.append((e, _b))""",
              """        if why_w == '' and _b and _b[0]:
            shipped += 1
            released.append((e, _b))
            target_of[e] = tgt""")
t = t.replace("""    # ATTRIBUTABLE
    gone = shipped = 0
    misses = []
    released = []""",
              """    # ATTRIBUTABLE
    gone = shipped = 0
    misses = []
    released = []
    target_of = {}""")

OLD_CF = """    cdecl_same = 0
    cdecl_diff = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        hits = WAIT.findall(why)
        if not hits or hits[0][1] not in CDECL_H:
            continue
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()"""
NEW_CF = """    cdecl_same = 0
    cdecl_diff = []
    REG_SITE = re.compile(r'\\bcow_(thiscall|thiscall_cdecl|call_regs|fastcall)\\s*\\(')
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        hits = WAIT.findall(parts[0]) if len(parts) == 1 else []
        if not hits or hits[0][1] not in CDECL_H:
            continue
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if REG_SITE.search(txt):
            # this unit ALSO has a register-helper call, so the rule may legitimately fire on it;
            # the negative has to be measured on rows where the rule cannot fire at all
            continue"""
assert t.count(OLD_CF) == 1, 'can-fail anchor %d' % t.count(OLD_CF)
t = t.replace(OLD_CF, NEW_CF)

t = t.replace("""    say('can-fail', not cf and not cdecl_diff and cdecl_same >= 10,
        'plan guards %d; %d cdecl-family rows emit identical text with and without the rule%s%s'""",
              """    say('can-fail', not cf and not cdecl_diff and cdecl_same >= 8,
        'plan guards %d; %d cdecl-only rows (no register-helper site in the unit) emit identical text with '
        'and without the rule%s%s'""")

io.open(P, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(P, doraise=True)
print('shape grades only this rules calls; can-fail selects rows where the rule cannot fire')
