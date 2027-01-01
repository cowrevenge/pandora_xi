# Cause: group `memory.no-calls.float` (39 units)

Diagnosed 2027-01-01 from the latest `python tools/pnx_rules.py look` output and
`python tools/pnx_rules.py show memory.no-calls.float 6`. The six reviewed units are
**10189810, 1004e410, 1004e340, 102f1e01, 10027050, and 1001e8f0**.

All six first differ on `memory`, with the judge reporting an original store and `B:0`
(`store=missing`). The shared cause is **floating-point argument marshalling at the
converter/shim boundary**, not a missing arithmetic operation in the native body.

## What the six texts show

The ORIGINAL adapters read the inputs as IEEE values (`rdf32`/`rdf64`), and the generated
shim's `cow_lift_...` receives `float`/`double` parameters. The converted native signature
instead takes integer words, while the shim/macro call passes the C floating value directly:

| unit | ORIGINAL floating input | converted native input |
| :-- | :-- | :-- |
| 10189810 | `float param_2, param_3, param_4` | `uint32_t param_2, param_3; uintptr_t param_4` |
| 1004e410 | `float param_2` | `uint32_t param_2` |
| 1004e340 | `float param_2` | `uint32_t param_2` |
| 102f1e01 | `double param_3` | `uint32_t param_3` |
| 10027050 | `float param_2` | `uint32_t param_2` |
| 1001e8f0 | `float param_2` | `uint32_t param_2` |

For example, `build/judge_src/cow_1004e410.c` has a `float param_2` in `cow_lift_1004e410`
and calls `ElemIdle_... (..., param_2)`, but the native function and its macro take
`uint32_t param_2`. The body then uses `*(float *)&param_2`. C performs a numeric
float-to-integer conversion at the call, so the original IEEE bits are no longer present
when the body reinterprets the parameter. The same shape occurs in all six; 102f1e01 also
shows the width loss directly by narrowing a `double` to `uint32_t`.

A concrete value check is 1001e8f0: its first differing input word is `0x10590107`, which is
`4.2796e-29f`. The shim's numeric conversion to `uint32_t` produces `0`, so the generated
addition uses `0.0f` and leaves the reported ours word `0x0f897e20`; the ORIGINAL addition
of the original float produces the reported `0x108ee00c`.

This is the shape emitted by the type64 signature/door paths in `tools/type64/gen.py`
(`ctype_v`, `sig`, and `door`): values are represented as words, while the existing judge
shim still supplies C floating-point arguments. The raw verdicts are consistent with the
resulting wrong values; they are not evidence of a judge comparison error.

## Boundary and rule decision

This is **converter/shim work**, not a body-rule-fixable cause and not a harness ask. The
original bits have already been lost by the numeric conversion before the body executes, so
no expression inside the existing body can recover them. In addition, the rule gate in
`tools/pnx_ai.py` (`check_candidate`, lines 417-423) refuses changes to preprocessor lines
and to the function prototype, so a body rule cannot repair the signature/marshalling pair.

No rule was written or judged for this review. **units changed 0 | tested 0 | gold 0.**
No files under `src/native` or `types` were modified, and no attempt/GPU-cap setting was
changed.

Recommended next action: repair type64 floating-point signature/shim generation so the
IEEE bits cross the boundary (using the existing `xi_as_f32`/`xi_as_u32` bit-cast helpers,
or matching floating-point native signatures and shim calls), regenerate the affected
units, and only then run a narrow judge trial.
