# Pass 177 - the straddling rule now fires; the remaining defect is removal, not coverage

Class: the typing lane's partial-overlap split, held by `offset 0x42 not typed on YmScheduler` (`0x1002d880`,
`0x1002d8f0`). Pass 176 left one question standing - does `0x42` reach the drop site, or is it consumed by pass
81's look-ahead narrowing? This pass printed the answer before writing more policy, as promised.

## The print, and what it ruled out

`0x42` **does** reach the drop site with `w = 4`, `cur = 0x44`, so pass 81's narrowing is innocent, and the
recorded neighbourhood is `[0x40 uint32_t, 0x42 uint32_t, 0x44 void *]`. That also exposes why pass 176's rule
never fired: **the candidate sits in the middle of the very run it needs**, so the contiguity test broke on it.
The fix is conceptual, not mechanical - the candidate is not a run member, it is the thing being covered; it
extends the covered span instead of breaking it. With that change the rule fires: `types/UNKNOWN.csv` gained two
`recovered as a run union arm` rows where pass 176 had zero.

## The defect that is now precisely named

The x64 gate rejects the generated header:

    types/classes.h:5521: error: member of anonymous union redeclares 'field_0x34'
    types/classes.h:8089: error: member of anonymous union redeclares 'field_0x40'

The union must be the **sole holder** of the run's bytes. The members that the run covers and that were emitted
earlier (0x40, 0x34) are still standalone members of the struct, so naming them again inside the union is a
redeclaration. So what remains is a **removal pass**, not a coverage rule: record, for each normally emitted
member, its index in `members`; when a run union is built, put the union text at the first covered index and
delete the other covered entries before the struct is joined. (Deleting by emptying the entry was tried in pass
176's design and rejected on purpose - the join emits `    %s;`, and an empty entry becomes an empty declaration,
which is not legal in a struct; removing the list entries is the right move.) Removing them is also what keeps the
layout honest: the run's bytes are counted once, by the union, and `check32` still asserts `offsetof` for every
name that survives inside it.

## Why nothing shipped

Two rows are the prize and the fix is a second pass over `members` with an index map; with a redeclaration the
gate is red, so there was nothing to release. Rather than leave a rule that produces an invalid header in the
tree, `tools/gen_classes.py` and the four generated tables are reverted to HEAD and the gates are green again on
the restored tree. The rule is not lost: it is one edit away, its conditions are written here, and the error
lines name the exact mechanism - so the next pass starts from removal, not from another guess about coverage.

## Numbers (unchanged, and honestly so)

Nothing was released, so no unit moved and the board did not need re-running; `tools/nativeize.py` and `types/`
are byte-identical to HEAD. Standing board: **native 21,031 / 21,505 (97.8%)**, **x64 errors 0**, **pointer-width
warnings 0**, **x86 errors 0**, **judged gold 4,852** (judging deferred to 100% native). The Step 6 assets zip was
applied long ago (`107417ed`) and was not re-applied, per the standing rule.

## Next

(1) the removal pass in `gen_classes` described above (2 rows, unblocked and precisely specified). (2) the
scope-aware declaration hoist - it alone releases the three undeclared-register rows plus `0x101a1580`. (3) the
both-uses kind question for the `KO` row (`deref()` choosing the emitted C per SITE). (4) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py` holds the tested entry rule).
(5) the 5-unit rename backlog.
