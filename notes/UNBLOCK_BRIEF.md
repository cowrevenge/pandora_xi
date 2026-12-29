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

# Part A. Done

The drop `Pandora_XI_FairTest_v1` installed it. Do not run `pnx_unblock.py`, its pilot or its restore again. Units that were gold
keep the test they passed (`notes/stub_old.json`, do not edit it). Every other unit is judged on its own code.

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

**Never answer the user with "the next drop will do it".** A drop may or may not come. While you wait nothing is fixed. If a group
cannot be fixed with a rule, say so in one line in `notes/causes/LOG.md` and work on the next group in the same hour. A round is
finished when units became gold or four rules were judged, not when a note was written. A rule that was refused before the judge
does not count as judged: repair it and try again.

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

