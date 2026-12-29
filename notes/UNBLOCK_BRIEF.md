# Pandora XI: unblock, then keep finding and fixing

For the agent that operates this repo on the user's machine. It replaces `Pandora_XI_Unblock_Brief-736.md`.

- **Part A** fixes the test, once. Skip what is already done, the tool tells you.
- **Part B** starts a loop that finds shared causes with both GPUs and proves the fixes on the CPU.
- **Part C** is your own job after that, every hour, without being asked: look, find a cause, fix it, prove it, repeat.

You are done only when the user says so. "The queue is empty" and "the gold number did not move" are reasons to do Part C,
not reasons to wait.

The user approved this. Where `notes/ENGINE_BRIEF.md` says you may not write code or repair units, this file wins, inside
the limits of section 9.

## 1. Why nothing moved

Read from git, commit 9d9b49491. True 64-bit gold went from 5,241 to 5,272 in 20 hours.

1. 3,079 units that are not gold were tested while they ran the broken code of a function they call. `operator_delete`
   (10311bf0) alone is under 815 of them. The judge can answer such a call with the original function (a "reference stub").
   It refused that for most functions because of a text scan that was too strict.
2. The GPUs were asked to fix those units and told to answer NOCHANGE. 12,621 of about 17,900 answers were NOCHANGE, and a unit
   with that answer was never asked again.
3. Units were repaired one at a time. The big steps in this project came from one cause fixed in hundreds of units by a
   program. That is what parts B and C do.

## 2. Who does what

| hardware | job |
| :-- | :-- |
| CPU, farm | judges every unit whose test or text changed |
| CPU, trial judges | prove every edit and every rule. 5 for the rules while the farm works, 18 when it has nothing left |
| Basalt 1 and Basalt 2 | repair single units (repair lane), and write rules for whole groups (part B) |
| you | part C |

---

# Part A. Fix the test, once

Run everything from the repo root with the repo's python. Save this file as `notes/UNBLOCK_BRIEF.md` first.

**A1.** Do not run `tools/pnx_mine64.py` any more. It rewrote 191 units and 3 became true 64-bit. Leave the file and the units.

**A2. Get the two tools out of this file.** It must print `ok` twice.

```
python -c "import re,hashlib;t=open('notes/UNBLOCK_BRIEF.md',encoding='utf-8').read().replace('\r\n','\n');[(lambda s:(open('tools/'+n,'w',encoding='utf-8',newline='\n').write(s),print('ok',n)) if hashlib.sha256(s.encode()).hexdigest()[:16]==h else print('STOP: damaged, ask the user for the file again',n))(b+'\n') for n,h,b in re.findall(r'\n~~~python (\S+) (\S+)\n(.*?)\n~~~',t,re.S)]"
```

**A3. Is there anything to do?**

```
python tools/pnx_unblock.py check
```

All four lines say `0 change(s)`: part A is done, go to part B. Else go on.

**A4. Let the engine finish.** Do not kill anything. Repeat `check` until it says `engine is not running`.

```
python tools/pnx_conductor.py finish
```

**A5. Apply.** It makes a backup, edits `tools/judge_stubs.py`, `tools/judge_native.py`, `tools/pnx_ai.py` and
`build/queue32.py`, and writes `notes/stub_real.json`. If it says `STOP`, report the line and go to A7.

```
python tools/pnx_unblock.py apply
```

**A6. Pilot.** 72 units on 12 judges, a line every 30 seconds.

```
python tools/pnx_unblock.py pilot
```

`GO`: go on. `NO-GO`: run `python tools/pnx_unblock.py restore`, go on with A7 and part B, and report the last five lines.

**A7. Start and push.**

```
python tools/pnx_conductor.py start
```
```
python tools/pnx_git.py checkpoint
```

---

# Part B. Start the loop

Wait 30 minutes after A7, so that the farm has judged the first few hundred units again. Then:

```
python tools/pnx_rules.py start
```

What it does, round after round, by itself:

1. **Looks.** Every true 64-bit unit that fails for its own reason goes into a group with the same kind of failure.
2. **Asks.** Both GPUs get four cases of the biggest group, single repairs that already worked, and the rules that failed
   before. They answer with one small python function that repairs the whole group.
3. **Proves.** The rule is refused when it touches anything but the function body, adds 32-bit code or does not compile. Then
   12 units go to the judge.
4. **Applies.** At least 2 of 12 gold: the rule runs on the whole group. Only units that are gold and fail under the
   sabotage control are installed. Gold units are never touched.
5. **Remembers.** Rules that made gold go to `notes/rules/` and are used again on new units. What failed goes into the next
   question.

It ends by itself when the engine is asked to finish. After every engine start, start it again.

| file | what it holds |
| :-- | :-- |
| `notes/ROUNDS.md` | the groups now, what was tried, what no rule could move |
| `notes/rules.tsv` | one line per rule: group, units, changed, tested, gold |
| `build/rules/rules.log` | the running log |

---

# Part C. Your job, every hour

Do these steps in order. One round is one cause.

## 3. Look at where it stands

```
python tools/pnx_true64.py
```
```
python tools/pnx_rules.py status
```
```
python tools/pnx_rules.py look
```

Write down: true 64-bit gold now and an hour ago, farm `rows_hour` and `plan_left` from `build/engine/status.json`, gold made by
rules (sum of the last column of `notes/rules.tsv` in the last hour), and the five biggest groups.

## 4. Decide with this table. First line that fits

| what you see | what you do |
| :-- | :-- |
| engine not running | `python tools/pnx_conductor.py start`, wait 10 minutes, `python tools/pnx_rules.py start` |
| `rules.log` ends with `ended` | `python tools/pnx_rules.py start` |
| 0 provers and `plan_left` above 200 for 15 minutes | report the last 30 lines of `build/drain230_supervisor.log`, then `finish` and `start` the engine once |
| a GPU server does not answer | tell the user which one. Go on, the other one works |
| most answers are `not used: no code block` | report 3 of those lines. The model does not follow the format. Go on with section 5 |
| gold from rules or from the farm went up in the last hour | do not disturb it. Still do section 5 on a group the loop is not working on |
| nothing went up | section 5, now, on the biggest group in "Groups the rules did not move" of `notes/ROUNDS.md` |

## 5. Find the cause

```
python tools/pnx_rules.py show GROUP 6 > build/rules/cases.txt
```

Read all six cases. For each one do this, in writing, in `notes/causes/GROUP.md`:

1. What does DIFFERENCE say? Which register, memory word or call, the original value and ours.
2. Find the line in ORIGINAL that makes that value. Copy it.
3. Find the line in OURS that should make it. Copy it, or write "there is none".
4. One sentence: what is wrong with our line.

Then compare the six sentences. **If four or more say the same thing, that is the cause.** If not, the group is a mixture: take the
sentence that comes most often, and let the rule return None for the others.

How the two texts correspond:

| ORIGINAL | OURS |
| :-- | :-- |
| `g->eax` when the function returns, or `return r` | `*out_eax = ...`, or the returned value |
| `g->edx`, `g->ecx`, `g->ebx` .. when it returns | `*out_edx`, `*out_ecx`, `*out_ebx` .. |
| `const uint32_t in_esi = g->esi` | the parameter `in_esi` |
| `rd32(p + 0x10u)`, `wr32(p + 0x10u, v)` | a struct field, `p->f_10` or `p->p_10` (the number is the offset) |
| `rd16`, `rd8` | a field cast to `uint16_t` or `unsigned char`. Signed when ORIGINAL has `(int16_t)` or `(int8_t)` |
| `(int32_t)a < (int32_t)b` | needs the same `(int32_t)` casts. Without them the compare is unsigned |
| `cow_cdecl(g, COW_IMG(0x...), n, a, b)` | a call by name with `a, b` |
| `cow_thiscall(g, addr, self, n, a, b)` | the same, `self` is the object |
| `rd32(sp0 + 4u)`, `+ 8u` | the first, the second stack argument |

Causes that were real before. Look for them first:

- the result of a call is thrown away: `(f(x, &pnx_callee_eax), 0u)` must be `(f(x, &pnx_callee_eax), pnx_callee_eax)`
- a register is read before it is set: `uint32_t edx;` must be `uint32_t edx = in_edx;`
- the original leaves a value in eax or edx on one path, we store it on the other paths only
- a signed compare or a signed shift written unsigned
- a Windows call with one argument gets two: `2u, self, x` must be `1u, x`
- a value is read after the store that changes it, the original reads it before

## 6. Write the rule

Make `build/rules/mine/NAME.py`:

```
import re


def fix(unit, ref, shim, ev):
    # the cause: the result of a call is thrown away and 0 is used
    new = re.sub(r'(&(pnx_callee_eax)\)), 0u\)', r'\1, \2)', unit)
    return new if new != unit else None
```

- `unit` is our text, `ref` the original, `shim` the wrapper, `ev` a dict: `why state reg original ours esp_original esp_ours text`.
- Return the whole new text, or None when the rule does not fit this unit.
- Decide from `ref` what is right. Never put an address or a function name of one unit in a rule. Never write a value just because
  the test showed it, that is cheating and the sabotage control does not catch every such case.
- Only the inside of the function body. No `#` line, no parameter, no return type.
- No `g->`, `rd32`, `wr32`, `cow_`, no fixed address, no pointer in a `uint32_t`.

## 7. Prove it, then apply it

One command does both. The loop has to be finished first, it says so if it is not.

```
python tools/pnx_rules.py finish
```
```
python tools/pnx_rules.py try build/rules/mine/NAME.py GROUP
```

It tests 12, and when 2 or more are gold it runs on the whole group and installs what is gold. Read what it prints:

| result | meaning | next |
| :-- | :-- | :-- |
| `changed 0` | the pattern does not match | look at the exact text in `cases.txt`, repair the pattern |
| `Refused before the test: ...` | the compiler or a rule of section 6 | repair that |
| changed many, gold 0, same difference as before | wrong cause | back to section 5 |
| changed many, gold 0, **another** difference than before | right cause, there is a second one | keep the rule, add the second repair to the same file |
| gold 1 or more | it works | go on with what still fails in the group, it is printed |

At most four attempts on one group. Then write in `notes/causes/GROUP.md` what you know, and take the next group.

Start the loop again when you are done:

```
python tools/pnx_rules.py start
```

## 8. Write it down, push, next round

Add one line to `notes/causes/LOG.md`: time, group, cause in one sentence, units changed, gold made, true 64-bit gold now. Then:

```
python tools/pnx_git.py checkpoint
```

Go back to section 3. Do not stop after a good round, and do not stop after a bad one.

**What a rule cannot fix.** Groups with `signature-has-no-way-out` or `no-clean-state` in the name, and the units that are still
boxed, need the 64-bit converter or the test wrapper. Do not work on them. But help: for the biggest such group do section 5 (six
cases, the cause in one sentence, the two lines side by side) and leave it in `notes/causes/`. The next converter is made from it.

**When to call the user.** Only when both GPUs are down, the engine does not stay up for an hour, git refuses a push, or true
64-bit gold fell by more than 300 and did not come back in 3 hours. Everything else is yours to work on.

## 9. Limits

1. Units change only through `pnx_rules.py`, the repair lane and drops. Never edit `src/native` or `types` by hand.
2. Do not change the judge, the stubs, the shims, the harness, the vendor tree or the tier rules. Part A is the one exception and
   it is finished code. If you believe the judge is wrong, write the evidence into `notes/causes/JUDGE.md`.
3. Main only. No pull, reset, stash, rebase, force push or side branch.
4. Do not restart the engine for no reason. Every restart begins the queues again.
5. Do not raise a GPU power cap, do not switch off the GPU watchdog.
6. Nothing on C:. The game, `C:\PhoenixXI`, Docker, LSB, the registry and the SG.GS network are not part of this.
7. Report only numbers you read from a file or a log. No estimates. Say "the user", never a name.
8. Before a drop is installed: `python tools/pnx_rules.py finish`.

---

# The tools

~~~python pnx_unblock.py 7c2c8f64b5dd7b1c
#!/usr/bin/env python3
"""pnx_unblock.py - judge every unit on its own code, and give the GPUs work they can finish.

  python tools/pnx_unblock.py check      reads only: says what would change
  python tools/pnx_unblock.py apply      backs up 4 files, edits them, writes notes/stub_real.json
  python tools/pnx_unblock.py pilot      judges 72 rows with the new code and says GO or NO-GO
  python tools/pnx_unblock.py restore    puts the backup back
"""
import json
import os
import random
import shutil
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build')
WORK = os.path.join(BUILD, 'unblock')
REAL = os.path.join(ROOT, 'notes', 'stub_real.json')
NOWIN = 0x08000000 if os.name == 'nt' else 0


def say(s):
    print(time.strftime('%H:%M:%S ') + s, flush=True)


EDITS = {
    'tools/judge_stubs.py': [
        # the switch the farm test was built for, on
        ("STUB_FORCE = (os.environ.get('PNX_STUB_FORCE') or '0')",
         "STUB_FORCE = (os.environ.get('PNX_STUB_FORCE') or '1')"),
        # a true 64-bit caller keeps its frame under xi_my: read that depth, or a stub writes over its locals
        ("""    if not caller_text or 'pnx_sp0_src' not in caller_text:
        return 0
    deep = 0
""", """    if not caller_text:
        return 0
    deep = 0
    if '#define XI_TYPED' in caller_text:
        for m in re.finditer(r'XI_(?:AT|CALL_AT)\\((-\\d+)|xi_my \\+ \\((-\\d+)\\)|\\b[A-Za-z_]\\w*\\((-\\d+),', caller_text):
            deep = max(deep, -int(m.group(1) or m.group(2) or m.group(3)))
        return ((deep + 15) & ~15) + 0x40
    if 'pnx_sp0_src' not in caller_text:
        return 0
"""),
        # a stub returns what the callee's header declares (compile:C2371 was a stub that said void)
        ("""def _split_args(arglist):
""", """def declared_return(header_path):
    \"\"\"The return type the callee's own header declares ('void' included), or None when it cannot be read.\"\"\"
    try:
        txt = open(header_path, encoding='utf-8', errors='replace').read()
    except (OSError, TypeError):
        return None
    txt = re.sub(r'/\\*.*?\\*/', '', txt, flags=re.S)
    txt = re.sub(r'(?m)^[ \\t]*#[^\\n]*(?:\\\\\\n[^\\n]*)*', '', txt)
    m = PROTOTYPE.search(txt)
    return re.sub(r'\\s+', ' ', m.group(1)).strip() if m else None


def _split_args(arglist):
"""),
        ("""    typed_ret = return_type(idx.get('h')) if ret != 'void' else None
""", """    typed_ret = return_type(idx.get('h')) if ret != 'void' else None
    _decl = declared_return(idx.get('h'))
    if _decl and _decl != (typed_ret or retctype):
        typed_ret = _decl
"""),
        ("""    if ret == 'void':
        lines.append('    return;')
""", """    if typed_ret == 'void' or (ret == 'void' and not typed_ret):
        lines.append('    return;')
    elif ret == 'void':
        lines.append('    return (%s)g->eax;' % typed_ret)
"""),
    ],
    'tools/judge_native.py': [
        # which refused callees keep their real body: a fixed list, so a fingerprint does not move with the score
        ("""def _callee_gold_force(entry):
""", """_STUB_REAL = {'set': None}


def _callee_gold_force(entry):
    \"\"\"True for a callee that was gold, with everything below it gold, when notes/stub_real.json was written.\"\"\"
    if _STUB_REAL['set'] is None:
        try:
            _STUB_REAL['set'] = set(json.load(open(os.path.join(ROOT, 'notes', 'stub_real.json'), encoding='utf-8')))
        except (OSError, ValueError):
            _STUB_REAL['set'] = set()
    return entry in _STUB_REAL['set']


def _callee_gold_now(entry):
"""),
    ],
    'tools/pnx_ai.py': [
        # a callee the judge answers with the original cannot be the cause: such a unit is ready, not blocked
        ("""    def refill(self):
""", """    def stubbed(self, c):
        \"\"\"True when the judge answers calls to c with the original function, so c cannot be the cause.\"\"\"
        memo = self.__dict__.setdefault('_stub_memo', {})
        if c not in memo:
            try:
                sys.path.insert(0, HERE)
                import judge_stubs as S                          # noqa: E402
                t, why = S.stub_for(c)
                if not t and S.STUB_FORCE and (why or '').startswith('original reads g->'):
                    t, why = S.stub_for(c, force=True)
                memo[c] = bool(t)
            except Exception:                                    # noqa: BLE001 - not sure = treat as not proven
                memo[c] = False
        return memo[c]

    def refill(self):
"""),
        ("""            unproven = sorted(c for c in graph.get(e, ()) if c not in gold)
""", """            unproven = sorted(c for c in graph.get(e, ()) if c not in gold and not self.stubbed(c))
"""),
        # a NOCHANGE or a used-up unit is asked again when the judge has NEW evidence about it, once per evidence
        ("""            row = self.rows.get(e) or {}
            if row.get('mtime') == int(st.st_mtime) and""", """            row = self.rows.get(e) or {}
            line = hashlib.sha1(raw.encode('utf-8', 'replace')).hexdigest()[:12]
            if row.get('res') and row.get('res') != 'gold' and row.get('raw') != line:
                try:
                    t_row = time.mktime(time.strptime(str(row.get('ts'))[:19], '%Y-%m-%dT%H:%M:%S'))
                except (ValueError, TypeError):
                    t_row = 0.0
                if t_raw > t_row:
                    with self.lock:
                        row = self.rows[e] = {'n': 0, 'hist': [], 'raw': line}
            if row.get('mtime') == int(st.st_mtime) and"""),
        ("""            evidence += ('\\nevery function UNIT calls is already proven correct, so the difference comes from '
                         "UNIT's own body, its parameters, or SHIM.")
""", """            evidence += ('\\nin this test every function UNIT calls behaves exactly like the original one. Do not '
                         'blame a called function. The difference comes from what UNIT passes to it, what UNIT does '
                         "with its result, or the rest of UNIT's own body.")
"""),
    ],
    'build/queue32.py': [
        # rows the machinery never answered get more than two tries
        ("""    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))
""", """    return tries < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))
"""),
        ("""                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))]
""", """                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '6'))]
"""),
    ],
}


def planned():
    """path -> (old text, new text, edits to do). Stops when a place is not found exactly once."""
    out = {}
    for path, pairs in EDITS.items():
        raw = open(os.path.join(ROOT, path), encoding='utf-8', newline='').read()
        s = raw.replace('\r\n', '\n')
        n = 0
        for old, new in pairs:
            if new in s:
                continue
            if s.count(old) != 1:
                sys.exit('STOP: %s: this text is there %d times, expected 1:\n%s' % (path, s.count(old), old[:200]))
            s = s.replace(old, new)
            n += 1
        out[path] = (raw, s.replace('\n', '\r\n') if '\r\n' in raw else s, n)
    return out


def engine_running():
    try:
        t = os.path.getmtime(os.path.join(BUILD, 'engine', 'status.json'))
    except OSError:
        return False
    return time.time() - t < 120


def judge():
    os.environ.setdefault('PNX_PROVER_TIMEOUT', '600')
    sys.path.insert(0, BUILD)
    sys.path.insert(0, HERE)
    os.chdir(ROOT)
    import judge_native as N
    return N


def store():
    for p in (os.path.join(BUILD, 'judge', 'verdicts_x86.json'), os.path.join(ROOT, 'notes', 'judged_x86.json')):
        try:
            d = json.load(open(p, encoding='utf-8'))
            return d.get('units', d)
        except (OSError, ValueError):
            continue
    sys.exit('STOP: no verdict store found')


def texts():
    out = {}
    for ln in open(os.path.join(ROOT, 'notes', 'true64.tsv'), encoding='utf-8'):
        c = ln.rstrip('\n').split('\t')
        if len(c) > 4 and c[1] == 'true64':
            p = os.path.join(ROOT, 'src', 'native', c[4])
            if os.path.isfile(p):
                out[c[0]] = open(p, encoding='utf-8', errors='replace').read()
    return out


def write_real(N, st):
    """Every callee that is gold with everything below it gold, now."""
    gold = set(e for e, v in st.items() if (v or {}).get('tier') == 'gold')
    memo = {}

    def calls(e):
        t = ''
        for p in N.native_files_for(e):
            if p.endswith('.c'):
                t += open(p, encoding='utf-8', errors='replace').read() + '\n'
        return N.STUBS.caller_callees(t, exclude=e)

    def deep(e, d=0):
        if e in memo:
            return memo[e]
        memo[e] = e in gold
        if memo[e]:
            try:
                memo[e] = d > 40 or all(deep(c, d + 1) for c in calls(e))
            except Exception:                                    # noqa: BLE001 - not sure = not on the list
                memo[e] = False
        return memo[e]
    keep = sorted(e for e in gold if deep(e))
    with open(REAL, 'w', encoding='utf-8') as fh:
        json.dump(keep, fh, indent=0)
    say('notes/stub_real.json: %d callees keep their real code' % len(keep))


def apply():
    if engine_running():
        sys.exit('STOP: the engine is running. First: python tools/pnx_conductor.py finish, and wait until it ended')
    plan = planned()
    if not any(n for _o, _s, n in plan.values()):
        say('already applied')
        return
    b = os.path.join(WORK, 'backup')
    if not os.path.isdir(b):
        for path in plan:
            os.makedirs(os.path.dirname(os.path.join(b, path)), exist_ok=True)
            shutil.copy2(os.path.join(ROOT, path), os.path.join(b, path))
        say('backup in build/unblock/backup')
    for path, (_old, new, n) in plan.items():
        compile(new.replace('\r\n', '\n'), path, 'exec')
        open(os.path.join(ROOT, path), 'w', encoding='utf-8', newline='').write(new)
        say('%-24s %d change(s)' % (path, n))
    N = judge()
    if not os.path.isfile(REAL):
        write_real(N, store())
    say('APPLIED. Next: python tools/pnx_unblock.py pilot')


def restore():
    b = os.path.join(WORK, 'backup')
    if not os.path.isdir(b):
        sys.exit('STOP: no backup')
    for path in EDITS:
        shutil.copy2(os.path.join(b, path), os.path.join(ROOT, path))
        say('put back ' + path)
    if os.path.isfile(REAL):
        os.replace(REAL, os.path.join(WORK, 'stub_real.json'))
    shutil.rmtree(b)
    say('RESTORED')


def coverage(N, st, tx):
    """(units that ran broken code of a callee and do not any more, gold units whose test changes)"""
    freed, gold = [], []
    todo = sorted(tx)
    for i, e in enumerate(todo):
        if i % 1000 == 0:
            say('reading units: %d of %d' % (i, len(todo)))
        names = N.STUBS.caller_callees(tx[e], exclude=e)
        forced = []
        for c in names:
            t, why = N.STUBS.stub_for(c)
            if not t and (why or '').startswith('original reads g->') and not N._callee_gold_force(c):
                if N.STUBS.stub_for(c, force=True)[0]:
                    forced.append(c)
        if not forced:
            continue
        tier = (st.get(e) or {}).get('tier')
        if tier == 'gold':
            gold.append(e)
        elif tier == 'fail' and (st.get(e) or {}).get('why') == 'fault':
            freed.append(e)
    return freed, gold


def pilot_worker(k):
    os.environ['XWORKER'] = 'pilot%s' % k
    os.environ['PNX_X86_TAG'] = 'pnxpilot%s' % k
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnxpilot%s' % k)
    os.environ['PNX_X86_BOOK'] = '1'
    rows = json.load(open(os.path.join(WORK, 'rows_%s.json' % k), encoding='utf-8'))
    judge()
    import queue32 as Q
    JN = Q.load_judge('pilot%s' % k)
    JN.VERDICTS = Q.STORE
    for e in rows:
        try:
            v = (JN.judge_x86([e]) or {}).get(e) or {}
        except Exception as exc:                                 # noqa: BLE001
            v = {'tier': 'error', 'why': repr(exc)[:100]}
        with open(os.path.join(WORK, 'out_%s.jsonl' % k), 'a', encoding='utf-8') as fh:
            fh.write(json.dumps({'e': e, 'tier': v.get('tier'), 'why': v.get('why'),
                                 'raw': (JN.LAST_RAW.get(e) or '')[:400]}) + '\n')


def pilot():
    if engine_running():
        sys.exit('STOP: the engine is running. Finish it first')
    if any(n for _o, _s, n in planned().values()):
        sys.exit('STOP: apply first')
    N, st, tx = judge(), store(), texts()
    freed, gold = coverage(N, st, tx)
    say('%d units that crashed can now be judged on their own code; %d gold units get a new test' % (len(freed), len(gold)))
    random.seed(1)
    a, g = random.sample(freed, min(48, len(freed))), random.sample(gold, min(24, len(gold)))
    rows, n = a + g, 12
    for f in os.listdir(WORK):
        if f.startswith(('rows_', 'out_')):
            os.remove(os.path.join(WORK, f))
    ps = []
    for k in range(n):
        json.dump(rows[k::n], open(os.path.join(WORK, 'rows_%d.json' % k), 'w', encoding='utf-8'))
        log = open(os.path.join(WORK, 'worker_%d.log' % k), 'w', encoding='utf-8')
        ps.append(subprocess.Popen([sys.executable, os.path.abspath(__file__), 'worker', str(k)], cwd=ROOT, stdout=log,
                                   stderr=subprocess.STDOUT, creationflags=NOWIN))
    t0, got = time.time(), {}
    while True:
        alive = sum(p.poll() is None for p in ps)
        got = {}
        for k in range(n):
            p = os.path.join(WORK, 'out_%d.jsonl' % k)
            if os.path.isfile(p):
                for ln in open(p, encoding='utf-8'):
                    try:
                        d = json.loads(ln)
                        got[d['e']] = d
                    except ValueError:
                        pass
        say('pilot: %d of %d judged, %d gold, %d judges running, %d min' % (
            len(got), len(rows), sum(d['tier'] == 'gold' for d in got.values()), alive, (time.time() - t0) / 60))
        if not alive:
            break
        time.sleep(30)
    won = [e for e in a if (got.get(e) or {}).get('tier') == 'gold']
    kept = [e for e in g if (got.get(e) or {}).get('tier') == 'gold']
    still = [e for e in a if (got.get(e) or {}).get('why') == 'fault']
    broken = [e for e in rows if (got.get(e) or {}).get('tier') in (None, 'nocompile', 'error')]
    go = len(kept) * 10 >= len(g) * 8 and len(a) - len(still) >= len(a) // 4 and len(broken) * 5 <= len(rows)
    res = {'at': time.strftime('%Y-%m-%dT%H:%M:%S'), 'go': go, 'crashed_before': len(a), 'gold_now': won,
           'still_crash': still, 'gold_before': len(g), 'gold_kept': len(kept),
           'gold_lost': [e for e in g if e not in kept], 'no_verdict': broken, 'rows': got}
    json.dump(res, open(os.path.join(ROOT, 'notes', 'unblock_pilot.json'), 'w', encoding='utf-8'), indent=1)
    say('crashed before: %d. Now gold %d, still crash %d, other %d' % (len(a), len(won), len(still),
                                                                      len(a) - len(won) - len(still)))
    say('gold before: %d. Still gold %d' % (len(g), len(kept)))
    say('no verdict (did not build or run): %d' % len(broken))
    say('GO' if go else 'NO-GO. Run: python tools/pnx_unblock.py restore')


def check():
    for path, (_o, _s, n) in planned().items():
        say('%-24s %d change(s) to make' % (path, n))
    say('engine is %s' % ('RUNNING: finish it before apply' if engine_running() else 'not running'))


if __name__ == '__main__':
    os.makedirs(WORK, exist_ok=True)
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'check'
    if cmd == 'worker':
        pilot_worker(sys.argv[2])
    else:
        {'check': check, 'apply': apply, 'pilot': pilot, 'restore': restore}[cmd]()
~~~

~~~python pnx_rules.py 5d7580d16d9c7cd2
#!/usr/bin/env python3
"""pnx_rules.py - look at what fails now, write one repair RULE for a whole group, prove it, apply it, repeat.

  python tools/pnx_rules.py start            runs the loop in the background until `finish` or until the engine ends
  python tools/pnx_rules.py finish           ends it after the trials in flight
  python tools/pnx_rules.py status           what it is doing, in ten lines
  python tools/pnx_rules.py look             the groups of failures, biggest first, now
  python tools/pnx_rules.py show GROUP [N]   N failing units of one group: the original, our text, the difference
  python tools/pnx_rules.py try FILE GROUP   proves YOUR rule on the group: a sample first, all of it when that works

A rule is a python file with one function:   def fix(unit, ref, shim, ev): return new_unit_text or None
Nothing is installed that is not gold on the judge and does not fail under the sabotage control (pnx_ai.trial).
A unit that is gold is never touched. A wrong rule costs CPU time and nothing else.
"""
import ast
import collections
import difflib
import hashlib
import json
import os
import random
import re
import subprocess
import sys
import threading
import time
import traceback
import urllib.error
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import pnx_ai as A                                               # noqa: E402

WORK = os.path.join(ROOT, 'build', 'rules')
KEEP = os.path.join(ROOT, 'notes', 'rules')                      # rules that made gold, committed
LEDGER = os.path.join(ROOT, 'notes', 'rules.tsv')
REPORT = os.path.join(ROOT, 'notes', 'ROUNDS.md')
STATE = os.path.join(WORK, 'state.json')
FINISH = os.path.join(WORK, 'FINISH')
LOG = os.path.join(WORK, 'rules.log')
ENGINE = os.path.join(ROOT, 'build', 'engine', 'status.json')
SAMPLE, ASKS, TURNS = 12, 6, 3


def turns(size):
    """How often a group is asked before it is left alone: a big one is worth more tries."""
    return TURNS * (4 if size > 300 else 2 if size > 60 else 1)


NO_WAY = '.signature-has-no-way-out'


def say(s):
    print(time.strftime('%m/%d %H:%M:%S ') + s, flush=True)


def engine_ended():
    """The engine was asked to finish, or is gone: a drop may be about to write src/native."""
    if os.path.isfile(A.STOP) or os.path.isfile(FINISH):
        return True
    try:
        return time.time() - os.path.getmtime(ENGINE) > 600
    except OSError:
        return True


# ------------------------------------------------------------------------------------------------ look

def evidence(raw):
    m = A._RAW_RE.search(raw or '')
    if not m:
        return None
    g = m.groupdict()
    return {'why': g['why'], 'state': int(g['state']), 'reg': g['reg'], 'original': g['ra'], 'ours': g['rb'],
            'fault_original': g['fa'], 'fault_ours': g['fb'], 'addr': g['addr'], 'mem_original': g['ma'],
            'mem_ours': g['mb'], 'esp_original': g['ea'], 'esp_ours': g['eb'], 'text': A.decode_raw(raw)}


def group_of(ev, unit):
    """One name for one kind of failure. Units with one cause should land in one group."""
    body = re.sub(r'(?m)^[ \t]*#[^\n]*', '', unit[unit.find('\n{') + 2:])
    name = ev['why'].replace(' ', '-')
    if ev['why'] in ('eax', 'edx', 'callee-saved register') and ev['reg'] != '-':
        if ev['why'] == 'callee-saved register':
            name += '.' + ev['reg']
        zero = lambda x: not x.strip('0')                        # noqa: E731
        name += ('.ours-is-0' if zero(ev['ours']) and not zero(ev['original'])
                 else '.original-is-0' if zero(ev['original']) else '.other-value')
    if ev['why'] == 'fault':
        name += '.both' if ev['fault_original'] != '0' else '.ours-only'
    name += '.calls' if re.search(r'XI_CALL|\b(?!XI_|xi_|g_|c_|l_|u?int|if\b|while\b|for\b|switch\b|return\b|sizeof\b)[A-Za-z]\w*\s*\(', body) else '.no-calls'
    reg = ev['reg'] if ev['reg'] != '-' else ev['why'] if ev['why'] in ('eax', 'edx') else ''
    if ev['why'] in ('eax', 'edx', 'callee-saved register') and reg:
        head = A._code(unit[:unit.find('{')]).split(';')[-1]
        if 'out_' + reg not in head and not (reg == 'eax' and not re.search(r'\bvoid\s+\w+\s*\([^()]*\)\s*$', head)):
            name += NO_WAY                                       # the signature cannot hand it back: no body edit helps
    if re.search(r'\bdouble\b|\bfloat\b|pnx_st\b', unit):
        name += '.float'
    return name


_STUB = {}


def stubbed(c):
    if c not in _STUB:
        try:
            import judge_stubs as S                              # noqa: E402
            t, why = S.stub_for(c)
            if not t and S.STUB_FORCE and (why or '').startswith('original reads g->'):
                t, why = S.stub_for(c, force=True)
            _STUB[c] = bool(t)
        except Exception:                                        # noqa: BLE001
            _STUB[c] = False
    return _STUB[c]


def world():
    """(groups, counts). groups: name -> [case]. A case is a unit that fails for its own reason, with its line."""
    import pnx_true64 as T                                       # noqa: E402
    store, raws, us = A.load_json(A.STORE, {}), A.raw_lines(), A.units(refresh=True)
    box = T.boxed_units(60)
    gold = set(e for e, v in store.items() if (v or {}).get('tier') == 'gold')
    head = re.compile(r'(?m)^[ \t]*#[ \t]*include[ \t]*"[^"]+_([0-9a-f]{8})\.h"')
    groups, n = collections.defaultdict(list), collections.Counter()
    for e, (t_raw, raw, tier, why) in raws.items():
        p = us.get(e)
        if not p or e in box or e in gold or tier not in ('fail', 'noisy') or 'COWDIFF PASS' in raw[:40]:
            continue
        try:
            if os.path.getmtime(p) > t_raw:
                n['changed since it was judged'] += 1
                continue
            text = A.read_unit(p)
        except OSError:
            continue
        ev = evidence(raw)
        if ev is None or text is None:
            n['no readable line'] += 1
            continue
        if any(c != e and c not in gold and not stubbed(c) for c in head.findall(text[:8000])):
            n['waits for a function it calls'] += 1
            continue
        ev['raw'] = raw
        groups[group_of(ev, text)].append({'e': e, 'path': p, 'unit': text, 'ev': ev})
    n['fail for their own reason'] = sum(map(len, groups.values()))
    n['gold, true 64-bit'] = sum(1 for e in gold if e in us and e not in box)
    for g in groups.values():
        g.sort(key=lambda c: (len(c['unit']), c['e']))
    return groups, n


# ------------------------------------------------------------------------------------------------ a rule

ALLOWED = {'re'}
BAD_NAMES = {'open', 'exec', 'eval', 'compile', '__import__', 'input', 'globals', 'locals', 'vars', 'getattr', 'setattr',
             'delattr', 'breakpoint', 'exit', 'quit', 'memoryview', 'help'}


def rule_problem(src):
    """None when the text is one harmless `fix` function (plus helpers), else why not."""
    try:
        tree = ast.parse(src)
    except SyntaxError as exc:
        return 'python syntax: %s' % exc
    if not any(isinstance(x, ast.FunctionDef) and x.name == 'fix' and len(x.args.args) == 4 for x in tree.body):
        return 'there is no function fix(unit, ref, shim, ev)'
    for x in ast.walk(tree):
        if isinstance(x, (ast.Import, ast.ImportFrom)):
            names = [a.name for a in x.names] if isinstance(x, ast.Import) else [x.module]
            if not set(names) <= ALLOWED:
                return 'only `import re` is allowed'
        if isinstance(x, ast.Attribute) and x.attr.startswith('_'):
            return 'names that start with _ are not allowed'
        if isinstance(x, ast.Name) and (x.id in BAD_NAMES or x.id.startswith('__')):
            return '%s is not allowed' % x.id
    if re.search(r'["\'][0-9a-f]{8}["\']', src):
        return 'a rule may not name single units by address: it must work on the whole group'
    return None


def run_rule(src, cases):
    """entry -> new text, for the cases the rule changes. Runs in its own process with a time limit."""
    p = os.path.join(WORK, 'run_%d_%d' % (os.getpid(), threading.get_ident()))
    A.write_text(p + '.py', src)
    if len(cases) > 200:
        say('running the rule over %d units' % len(cases))
    pack = [{'e': c['e'], 'unit': c['unit'].replace('\r\n', '\n'), 'ref': A.lift_for_prompt(c['e']) or '',
             'shim': A.shim_for_prompt(c['e']), 'ev': c['ev']} for c in cases]
    A.write_text(p + '.json', json.dumps(pack))
    try:
        r = subprocess.run([sys.executable, '-I', os.path.abspath(__file__), 'runrule', p], capture_output=True, text=True,
                           encoding='utf-8', errors='replace', timeout=60 + len(cases), creationflags=A.NOWIN)
        out = json.loads(r.stdout.strip().splitlines()[-1])
    except (subprocess.TimeoutExpired, ValueError, IndexError):
        return {}, 'the rule did not finish'
    finally:
        for x in ('.py', '.json'):
            try:
                os.remove(p + x)
            except OSError:
                pass
    return out['new'], out['error']


def runrule_main(p):
    env = {}
    exec(compile(open(p + '.py', encoding='utf-8').read(), 'rule', 'exec'), env)      # noqa: S102 - checked by rule_problem
    new, err = {}, ''
    for c in json.load(open(p + '.json', encoding='utf-8')):
        try:
            t = env['fix'](c['unit'], c['ref'], c['shim'], c['ev'])
            if isinstance(t, str) and t.strip() and t != c['unit']:
                new[c['e']] = t
        except Exception as exc:                                 # noqa: BLE001
            err = err or '%s: %r' % (c['e'], exc)
    print(json.dumps({'new': new, 'error': err}))


def candidates(src, cases, tag):
    """[job] that passed every check short of the judge, and the reasons of those that did not."""
    new, err = run_rule(src, cases)
    jobs, no = [], collections.Counter()
    if err:
        no['python error in fix(): ' + err[:200]] += 1
    by = dict((c['e'], c) for c in cases)

    def one(item):
        e, t = item
        c = by[e]
        if '\r\n' in c['unit']:
            t = t.replace('\r\n', '\n').replace('\n', '\r\n')
        bad = A.check_candidate(c['unit'], t, A.prototype(c['path']))
        cp = os.path.join(WORK, 'cand', tag, e, os.path.basename(c['path']))
        if not bad:
            A.write_text(cp, t)
            ok, bad = A.gate(cp)
            bad = '' if ok else bad
        if bad:
            return bad[:160], None
        diff = ''.join(difflib.unified_diff(c['unit'].replace('\r\n', '\n').splitlines(True),
                                            t.replace('\r\n', '\n').splitlines(True), 'unit', 'candidate', n=1))
        return '', {'entry': e, 'unit': c['path'], 'cand': cp, 'base_sha': A.sha1(c['unit']), 'why': c['ev']['why'],
                    'model': 'rule:' + tag, 'n': 0, 'diff': diff[:6000]}
    if new:
        A.gate(next(iter(by.values()))['path'])                  # loads the compiler flags once, before the threads
    with ThreadPoolExecutor(8) as pool:
        last = time.time()
        for i, (bad, job) in enumerate(pool.map(one, sorted(new.items()))):
            if time.time() - last > 30:
                last = time.time()
                say('%s: compiled %d of %d' % (tag, i, len(new)))
            if bad:
                no[bad] += 1
            else:
                jobs.append(job)
    return jobs, no, len(new)


# ------------------------------------------------------------------------------------------------ the judges

def judge_main(k):
    """A trial judge of the repair lane, on jobs of its own."""
    os.environ['XWORKER'] = 'rule%s' % k
    os.environ['PNX_X86_TAG'] = 'pnxrule%s' % k
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnxrule%s' % k)
    os.environ['PNX_X86_BOOK'] = '1'
    os.environ.setdefault('PNX_PROVER_TIMEOUT', '600')
    os.environ.setdefault('PNX_ROW_SCALE', '2')                  # more judges than cores: twice the CPU time a row
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    os.chdir(ROOT)
    import queue32 as Q                                          # noqa: E402
    JN = Q.load_judge('rule%s' % k)
    JN.VERDICTS = Q.STORE
    mine, born = os.path.join(WORK, 'work', str(k)), time.time()
    os.makedirs(mine, exist_ok=True)
    inbox = os.path.join(WORK, 'inbox')
    while not engine_ended() and time.time() - born < 1800:
        job = None
        for f in sorted(os.listdir(inbox)) if not os.path.isfile(os.path.join(ROOT, 'build', 'drain.pause')) else []:
            try:
                os.replace(os.path.join(inbox, f), os.path.join(mine, f))
            except OSError:
                continue
            job = A.load_json(os.path.join(mine, f), None)
            break
        if not job:
            time.sleep(1)
            continue
        try:
            r = A.trial(JN, Q, job)
        except Exception as exc:                                 # noqa: BLE001
            r = {'res': 'machinery', 'tier_why': repr(exc)[:150]}
        finally:
            JN.CANDIDATE.clear()
        r['entry'] = job['entry']
        A.write_text(os.path.join(WORK, 'results', f), json.dumps(r))
        os.remove(os.path.join(mine, f))


class Judges:
    def __init__(self):
        self.ps, self.died = {}, set()
        for d in ('inbox', 'results', 'work'):
            for dp, _d, fs in os.walk(os.path.join(WORK, d)):
                for f in fs:
                    os.remove(os.path.join(dp, f))
            os.makedirs(os.path.join(WORK, d), exist_ok=True)

    def want(self):
        """The farm's cores when the farm has nothing left, a few while it works."""
        s = A.load_json(ENGINE, {}).get('farm') or {}
        return 5 if int(s.get('provers') or 0) > 4 else 18

    def keep(self):
        for k in range(self.want()):
            p = self.ps.get(k)
            if p is None or p.poll() is not None:
                mine = os.path.join(WORK, 'work', str(k))
                for f in os.listdir(mine) if os.path.isdir(mine) else []:      # it died on this one: once more, then no
                    if f in self.died:
                        os.remove(os.path.join(mine, f))
                        A.write_text(os.path.join(WORK, 'results', f), json.dumps(
                            {'res': 'machinery', 'tier_why': 'the judge died on it twice', 'entry': f.split('.')[0]}))
                    else:
                        self.died.add(f)
                        os.replace(os.path.join(mine, f), os.path.join(WORK, 'inbox', f))
                log = open(os.path.join(WORK, 'judge%d.log' % k), 'a', encoding='utf-8')
                self.ps[k] = subprocess.Popen([sys.executable, os.path.abspath(__file__), 'judge', str(k)], cwd=ROOT,
                                              stdout=log, stderr=subprocess.STDOUT, creationflags=A.NOWIN)

    def prove(self, jobs, label):
        """entry -> result. Gold ones are installed when this returns."""
        got, t0, last = {}, time.time(), 0
        self.died.clear()
        for d in ('inbox', 'results'):                           # left by a round that gave up
            for f in os.listdir(os.path.join(WORK, d)):
                os.remove(os.path.join(WORK, d, f))
        want = set(j['entry'] for j in jobs)
        for i, j in enumerate(jobs):
            A.write_text(os.path.join(WORK, 'inbox', '%s.%d.json' % (j['entry'], i)), json.dumps(j))
        res = os.path.join(WORK, 'results')
        while len(got) < len(jobs) and not engine_ended():
            self.keep()
            for f in os.listdir(res):
                r = A.load_json(os.path.join(res, f), None)
                if r and r.get('entry') in want:
                    got[r['entry']] = r
                    os.remove(os.path.join(res, f))
            if time.time() - last > 60:
                last = time.time()
                say('%s: %d of %d judged, %d gold, %d min' % (label, len(got), len(jobs), sum(
                    r['res'] == 'gold' for r in got.values()), (time.time() - t0) / 60))
            if len(got) == len(jobs):
                break
            if time.time() - t0 > 3600 + 120 * len(jobs):
                say('%s: gave up waiting for %d trials' % (label, len(jobs) - len(got)))
                break
            time.sleep(1)
        say('%s: %d of %d judged, %d gold' % (label, len(got), len(jobs), sum(r['res'] == 'gold' for r in got.values())))
        return got


# ------------------------------------------------------------------------------------------------ prove a rule

def prove_rule(J, src, name, group, cases, st):
    """Sample first, then the whole group. Returns (gold, words for the next attempt)."""
    if not cases:
        return 0, 'no unit left in this group'
    random.seed(name)
    part = random.sample(cases, min(len(cases), 150))
    jobs, no, changed = candidates(src, part, name)
    note = 'The rule changed %d of %d units. ' % (changed, len(part))
    if no:
        note += 'Refused before the test: ' + '; '.join('%dx %s' % (v, k) for k, v in no.most_common(3)) + '. '
    if not jobs:
        ledger(name, group, len(part), changed, 0, 0)
        return 0, note
    first = J.prove(jobs[:SAMPLE], name + ' sample')
    gold = sum(r['res'] == 'gold' for r in first.values())
    tested = len(first)
    if gold >= 2 or (gold and len(jobs) <= SAMPLE):
        done = set(j['entry'] for j in jobs[:SAMPLE])
        rest = [c for c in cases if c['e'] not in done]
        more, _no, _c = candidates(src, rest, name)
        r2 = J.prove(more, name + ' all')
        gold += sum(r['res'] == 'gold' for r in r2.values())
        tested += len(r2)
    if gold:
        A.write_text(os.path.join(KEEP, name + '.py'), src)
        st.setdefault('kept', {})[name] = group
    ledger(name, group, len(part), changed, tested, gold)
    out = collections.Counter(r.get('tier_why') or r['res'] for r in first.values())
    note += 'The judge tested %d: %s. ' % (len(first), ', '.join('%dx %s' % (v, k) for k, v in out.most_common(5)))
    ex = next((r for r in first.values() if r['res'] in ('fail', 'noisy') and r.get('raw')), None)
    if ex:
        d = next(j['diff'] for j in jobs if j['entry'] == ex['entry'])
        note += '\nOne that still fails:\n%s\n%s' % (d[:1500], A.decode_raw(ex['raw'])[:700])
    return gold, note


def ledger(name, group, cases, changed, tested, gold):
    new = not os.path.isfile(LEDGER)
    os.makedirs(os.path.dirname(LEDGER), exist_ok=True)
    with open(LEDGER, 'a', encoding='utf-8') as fh:
        if new:
            fh.write('at\trule\tgroup\tunits\tchanged\ttested\tgold\n')
        fh.write('%s\t%s\t%s\t%d\t%d\t%d\t%d\n' % (A.now(), name, group, cases, changed, tested, gold))
    say('RULE %s on %s: changed %d, tested %d, GOLD %d' % (name, group, changed, tested, gold))


# ------------------------------------------------------------------------------------------------ ask the GPUs

SYSTEM = (
    'You find the ONE cause that many failing C functions share, and write a python function that repairs all of them.\n'
    'Each case has REFERENCE (the proven translation of the original x86 code: g->eax, g->ecx .. are registers, '
    'rd32/wr32 are memory), UNIT (our 64-bit C text of the same function, which is wrong), SHIM (how the test feeds UNIT '
    'and which out_ values go back to registers) and DIFFERENCE (the first thing the test saw differ).\n'
    'Compare UNIT with REFERENCE in every case. Find what the text generator that wrote all these UNITs does wrong. '
    'Typical causes: a value the original leaves in a register is not stored in *out_eax or *out_edx before a return; a '
    'signed compare written unsigned; an argument passed to a call in the wrong place; the result of a call dropped; an '
    'expression evaluated after a store that should come before it.\n\n'
    'Then write:\n'
    '```python\nimport re\n\ndef fix(unit, ref, shim, ev):\n    ...\n    return new_unit_text   # or None when the rule '
    'does not apply\n```\n'
    'unit, ref, shim are the texts. ev is a dict: why, state, reg, original, ours, esp_original, esp_ours, text.\n'
    'Rules for the function:\n'
    '- It must work on every unit with this cause, not only on the cases shown. Never test for an address or a name.\n'
    '- Read from ref what the right value is. Return None when you cannot tell. Do not guess.\n'
    '- Change only the inside of the function body. Never touch lines that start with #, the name, the parameters or the '
    'return type.\n'
    '- The new text must be true 64-bit C: no g->, no rd32/wr32, no cow_ names, no fixed addresses, no pointer kept in a '
    'uint32_t.\n'
    '- Only `import re`. No files, no other modules.\n'
    'First one short paragraph: the cause. Then the code block. Nothing after it.')


def ask_text(group, cases, st, seed, k=4):
    rnd = random.Random(seed)
    small = [c for c in cases if len(c['unit']) < 6000 and A.lift_for_prompt(c['e'])]
    pick = rnd.sample(small[:max(12, len(small) // 2)], min(k, len(small)))
    out = ['GROUP %s: %d functions fail this way.' % (group, len(cases))]
    for i, c in enumerate(pick, 1):
        out.append('######## CASE %d\n=== REFERENCE ===\n%s\n=== UNIT ===\n%s\n=== SHIM ===\n%s\n=== DIFFERENCE ===\n%s' % (
            i, A.lift_for_prompt(c['e'])[:7000], c['unit'].replace('\r\n', '\n'), A.shim_for_prompt(c['e'])[:3000],
            c['ev']['text'][:1200]))
    why = cases[0]['ev']['why']
    done = []
    try:
        for ln in open(A.AI_FIXES, encoding='utf-8'):
            try:
                d = json.loads(ln)
            except ValueError:
                continue
            if d.get('was') == why and d.get('diff'):
                done.append(d['diff'])
    except OSError:
        pass
    if done:
        out.append('######## SINGLE REPAIRS OF THIS KIND THAT THE TEST ACCEPTED (find the general form)\n'
                   + '\n'.join(x[:700] for x in rnd.sample(done, min(6, len(done)))))
    past = (st.get('groups') or {}).get(group, {}).get('notes') or []
    if past:
        out.append('######## RULES ALREADY TRIED ON THIS GROUP (do not repeat them, learn from the result)\n'
                   + '\n\n'.join(past[-3:]))
    return '\n\n'.join(out)


def code_of(text):
    text = re.sub(r'(?s)^.*</think>', '', text or '')
    m = re.findall(r'(?s)```(?:python)?\s*\n(.*?)```', text)
    return (m[-1].strip() + '\n') if m else ''


def ask_all(group, cases, st, turn):
    """Both model servers at once, several requests each with different cases. [rule text] without doubles."""
    cfg, key, out, lock = A.config(), A.api_key(), [], threading.Lock()
    servers = [dict(s) for s in cfg['servers']]

    def one(s, i):
        s = dict(s, model=s.get('model') or A.discover_model(s, key))
        if not s['model']:
            say('%s does not answer' % s['name'])
            return
        t = None
        for k in (4, 2, 1):                                      # a server that refuses a long question gets a shorter one
            try:
                t, _n = A.chat(s, key, [{'role': 'system', 'content': SYSTEM}, {'role': 'user', 'content': ask_text(
                    group, cases, st, '%s%s%s' % (turn, s['name'], i), k)}], 0.2 + 0.15 * i, 6000)
                break
            except urllib.error.HTTPError as exc:
                say('%s: HTTP %d with %d cases in the question' % (s['name'], exc.code, k))
                if exc.code not in (400, 413, 422, 500):
                    return
            except Exception as exc:                             # noqa: BLE001 - one answer less
                say('%s: %s' % (s['name'], repr(exc)[:140]))
                return
        if t is None:
            return
        src = code_of(t)
        bad = rule_problem(src) if src else 'no code block'
        with lock:
            if bad:
                say('%s answer %d not used: %s' % (s['name'], i, bad[:120]))
            elif src not in [x[0] for x in out]:
                out.append((src, s['name']))
    ts = [threading.Thread(target=one, args=(s, i), daemon=True) for s in servers for i in range(ASKS // len(servers))]
    for t in ts:
        t.start()
    for t in ts:
        t.join(1200)
    return out


# ------------------------------------------------------------------------------------------------ the loop

def report(groups, n, st):
    L = ['# What fails now, and what was tried', '', 'Written by tools/pnx_rules.py at %s. Do not edit.' % A.now(), '']
    L += ['| | units |', '| :-- | --: |'] + ['| %s | %d |' % (k, v) for k, v in n.most_common()]
    L += ['', '| group | units | asked | gold made |', '| :-- | --: | --: | --: |']
    for g, c in sorted(groups.items(), key=lambda x: -len(x[1]))[:40]:
        h = (st.get('groups') or {}).get(g) or {}
        L.append('| %s | %d | %d | %d |' % (g, len(c), h.get('asked', 0), h.get('gold', 0)))
    L += ['', 'Rules that made gold: %d, in notes/rules. Every try: notes/rules.tsv.' % len(st.get('kept') or {})]
    L += ['', '## Groups no change inside a function can fix', '',
          'The function has no parameter to hand the register back, or the test found no clean input. The converter has to '
          'change. Report the numbers, do not work on them.', '']
    L += ['- %s: %d units, for example %s' % (g, len(c), ', '.join(x['e'] for x in c[:4]))
          for g, c in sorted(groups.items(), key=lambda x: -len(x[1])) if NO_WAY in g or g.startswith('no-clean-state')]
    L += ['', '## Groups the rules did not move', '',
          'These need a look by hand (`show`), or a change of the converter. Report them.', '']
    for g, h in sorted((st.get('groups') or {}).items(), key=lambda x: -len(groups.get(x[0], ()))):
        if h.get('asked', 0) >= turns(len(groups.get(g, ()))) and not h.get('gold') and groups.get(g):
            L += ['### %s, %d units' % (g, len(groups[g])), '', 'for example ' + ', '.join(c['e'] for c in groups[g][:6]), '',
                  '```', (h.get('notes') or [''])[-1][:1500], '```', '']
    A.write_text(REPORT, '\n'.join(L) + '\n')


def pick(groups, st):
    """The biggest group that was asked least. A group that grew by a quarter since it was given up comes back."""
    best = None
    for g, c in groups.items():
        h = (st.setdefault('groups', {})).setdefault(g, {'asked': 0, 'gold': 0, 'notes': [], 'size': 0})
        if h['asked'] >= turns(len(c)) and len(c) > 1.25 * h['size'] + 5:
            h['asked'] = 0
        if len(c) < 4 or h['asked'] >= turns(len(c)) or NO_WAY in g or g.startswith('no-clean-state'):
            continue
        score = len(c) / (1.0 + h['asked'])
        if best is None or score > best[0]:
            best = (score, g)
    return best and best[1]


def one_round(st, J, rnd):
    groups, n = world()
    report(groups, n, st)
    say('round %d: %d units fail for their own reason, in %d groups; true 64-bit gold %d' % (
        rnd, n['fail for their own reason'], len(groups), n['gold, true 64-bit']))
    # rules that worked are used on units that came to their group since
    for name, g in list((st.get('kept') or {}).items()):
        seen = set(st.setdefault('seen', {}).setdefault(name, []))
        fresh = [c for c in groups.get(g, []) if A.sha1(c['unit'] + c['ev']['raw'])[:12] not in seen]
        if len(fresh) >= 5 and not engine_ended():
            src = A.read_text(os.path.join(KEEP, name + '.py'))
            jobs, _no, ch = candidates(src, fresh, name)
            r = J.prove(jobs, name + ' again')
            ledger(name, g, len(fresh), ch, len(r), sum(x['res'] == 'gold' for x in r.values()))
        st['seen'][name] = sorted(seen | set(A.sha1(c['unit'] + c['ev']['raw'])[:12] for c in fresh))
    g = pick(groups, st)
    if not g:
        say('every group was tried enough. Next look in 30 minutes')
        A.save_json(STATE, st)
        for _i in range(180):
            if engine_ended():
                break
            time.sleep(10)
        return
    h, cases = st['groups'][g], groups[g]
    say('group %s, %d units, turn %d: asking both GPUs' % (g, len(cases), h['asked'] + 1))
    rules = ask_all(g, cases, st, h['asked'])
    if not rules:
        say('no usable rule came back; 2 minutes pause')     # a server that is down must not use up a turn
        h['empty'] = h.get('empty', 0) + 1
        if h['empty'] % 3 == 0:
            h['asked'] += 1
        time.sleep(120)
    for src, who in rules:
        if engine_ended():
            break
        name = '%s_%s' % (re.sub(r'\W+', '_', g)[:40], hashlib.sha1(src.encode()).hexdigest()[:6])
        tried = h.setdefault('tried', [])
        if name in tried:
            say('%s was tried already' % name)
            continue
        tried.append(name)
        now_left = [c for c in cases if os.path.isfile(c['path']) and A.read_unit(c['path']) == c['unit']]
        gold, note = prove_rule(J, src, name, g, now_left, st)
        h['gold'] += gold
        h['notes'] = (h['notes'] + ['RULE by %s:\n%s\nRESULT: %s' % (who, src[:2500], note)])[-6:]
    if rules:
        h['asked'] = 0 if any(x for x in [h['gold'] - h.get('gold_seen', 0)] if x) else h['asked'] + 1
        h['gold_seen'], h['size'] = h['gold'], len(cases)
    A.save_json(STATE, st)


def loop():
    import pnx_lock                                              # noqa: E402
    if not pnx_lock.take(os.path.join(WORK, 'loop.lock')):
        say('it is already running')
        return
    if engine_ended():
        say('the engine is not running: python tools/pnx_conductor.py start, then this again')
        return
    st, J, rnd = A.load_json(STATE, {}), Judges(), 0
    while not engine_ended():
        rnd += 1
        try:
            one_round(st, J, rnd)
        except Exception as exc:                                 # noqa: BLE001 - one bad round never ends the loop
            say('round %d stopped: %s' % (rnd, traceback.format_exc()[-900:]))
            say('it goes on in 5 minutes (%s)' % type(exc).__name__)
            A.save_json(STATE, st)
            time.sleep(300)
    say('ended: the engine finished or finish was asked')


# ------------------------------------------------------------------------------------------------ commands

def main():
    os.makedirs(WORK, exist_ok=True)
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'status'
    if cmd == 'runrule':
        return runrule_main(sys.argv[2])
    if cmd == 'judge':
        return judge_main(sys.argv[2])
    if cmd == 'loop':
        return loop()
    if cmd == 'start':
        if os.path.isfile(FINISH):
            os.remove(FINISH)
        log = open(LOG, 'a', encoding='utf-8')
        subprocess.Popen([sys.executable, os.path.abspath(__file__), 'loop'], cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                         creationflags=A.NOWIN)
        time.sleep(15)
        cmd = 'status'
    if cmd == 'finish':
        A.write_text(FINISH, A.now())
        print('asked. It ends after the trials in flight, one or two minutes')
        return
    if cmd == 'status':
        print(''.join(open(LOG, encoding='utf-8').readlines()[-10:]) if os.path.isfile(LOG) else 'it never ran')
        return
    groups, n = world()
    if cmd == 'look':
        for k, v in n.most_common():
            print('%6d  %s' % (v, k))
        print()
        for g, c in sorted(groups.items(), key=lambda x: -len(x[1])):
            print('%6d  %-55s %s' % (len(c), g, ' '.join(x['e'] for x in c[:4])))
    elif cmd == 'show':
        for c in groups.get(sys.argv[2], [])[:int(sys.argv[3]) if len(sys.argv) > 3 else 3]:
            print('#' * 100 + '\n%s  %s\n--- ORIGINAL\n%s\n--- OURS\n%s\n--- SHIM\n%s\n--- DIFFERENCE\n%s\n' % (
                c['e'], c['path'], A.lift_for_prompt(c['e']), c['unit'], A.shim_for_prompt(c['e']), c['ev']['text']))
    elif cmd == 'try':
        src, g = A.read_text(sys.argv[2]), sys.argv[3]
        bad = rule_problem(src)
        if bad:
            print('not a usable rule: ' + bad)
            return
        import pnx_lock                                          # noqa: E402
        if not pnx_lock.take(os.path.join(WORK, 'loop.lock')):
            print('the loop is running. First: python tools/pnx_rules.py finish, wait two minutes, then this again')
            return
        if os.path.isfile(FINISH):
            os.remove(FINISH)
        if engine_ended():
            print('the engine is not running: python tools/pnx_conductor.py start')
            return
        st = A.load_json(STATE, {})
        name = 'hand_%s_%s' % (re.sub(r'\W+', '_', os.path.basename(sys.argv[2])[:-3])[:30],
                               hashlib.sha1(src.encode()).hexdigest()[:6])
        gold, note = prove_rule(Judges(), src, name, g, groups.get(g, []), st)
        h = st.setdefault('groups', {}).setdefault(g, {'asked': 0, 'gold': 0, 'notes': [], 'size': 0})
        h['gold'] += gold
        h['notes'] = (h['notes'] + ['RULE by hand:\n%s\nRESULT: %s' % (src[:2500], note)])[-6:]
        A.save_json(STATE, st)
        A.write_text(FINISH, A.now())                            # its judges leave; `start` clears this
        print(note + '\nGOLD %d' % gold)
    else:
        print(__doc__)


if __name__ == '__main__':
    sys.exit(main())
~~~

