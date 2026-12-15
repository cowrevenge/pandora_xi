# Pass 175 — the undeclared-register class is a SCOPE problem, not a missing declaration (no rule shipped)

Class attacked: the three census rows refused with *"the body reads the register eax/edx with nothing declaring
it before the use (a pass removed or never emitted its declaration)"* — `0x10015bf0`, `0x10049520`, `0x101ccd20`.
Per the standing rule (never ship a rule that gains 0), `tools/nativeize.py` is back at HEAD and no unit was
released; the value of the pass is the mechanism, which is not what the refusal sentence says.

## What the three bodies actually are

Dumped with a temporary env-gated print at the refusal (removed), the emitted text shows the same shape three
times: a call helper forwards the machine's register slots **by name**,

    fn_10312031(0u, XI_CAST(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, edx, esi, edx, esi, ...);
    uint32_t eax = (uint32_t)(uintptr_t)(buf);        <- the declaration, BELOW the use

so the name is used where the guest had a register and no variable existed, and the real declaration (if any)
appears later. The gate at :7975 is a **textual** test: it looks for a declaration of the name before the first
use, over the comment-stripped body.

## The fix I wrote, and why it was not enough

I added, on the path that used to refuse, the answer this file already trusts for "the caller never owns that
register": pass 57A's machine input. If the hook refuses because the unit *does* own the name (it declares it
later), the rule declares the name at the top of the body from `in_<reg>` (shim-filled from the Guest) and turns
the later declaration into a plain assignment, so the statement still runs at the address it ran at — a faithful
reading, not an invented value. Two of my own bugs came out of the gate on the first runs: reusing a variable
name between the search and the inserted string (`TypeError: can only concatenate str (not "re.Match")`), and —
the instructive one — the walk reads the body through `_body_nc`, computed **once before the loop**, so after I
inserted a declaration the next register was judged against text that no longer existed; 0x101ccd20 then shipped
a body with `edi`, `edx` and `esi` still undeclared. Recomputing that view fixed the staleness but not the class.

## The blocker, stated so the next pass does not repeat this one

The remaining uses are not undeclared, they are **out of scope**: the surviving `uint32_t edi = ...` lives inside
a nested block that closed before the call. A textual "declaration appears earlier in the file" test cannot see
that, and neither can my patch — which is why the compile gate, not the station, is what finally rejected these
rows. So this family is the **declaration-hoist / block-scoping** lane: the same one pass 162 touched for the
seven GPRs and pass 169 declined to widen for non-register names without a fingerprint. Three rows are waiting on
a real scope model in the walker (or on hoisting block-local declarations to function scope when a use escapes),
not on another name-matching rule.

Rows left as the vendor lift and listed by the release gate (`install_127` withdrew all three: `gate` for two,
the refusal for one), which is exactly the bookkeeping the brief prescribes for a fail.

## Instruments kept

`build/rel175*.log` (the gate's own verdicts and the compiler errors that named the scope problem) and this
section. The debug dump was env-gated and removed with the station reverted; nothing else in `tools/` changed.

## Board

Unchanged and still true, because no unit was released and the station is byte-identical to HEAD: native
**21,031 / 21,505 (97.8%)**, x64 errors 0, pointer-width warnings 0, x86 errors 0, judged gold 4,852. The board
was not re-run for a pass that moved no files.
