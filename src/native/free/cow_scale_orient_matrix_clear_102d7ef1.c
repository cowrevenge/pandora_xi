/* native typed C, adopted from the vendor model half of vendor/cow_ffxi_disassembly/src/lifted/cow_102d7ef1.c by tools/nativeize.py.
   The model names no Guest*, no guest accessor and no frame, and it compiles against our own
   types/classes.h and xi_native.h alone - so it is shipped as written rather than re-derived,
   and the marshalling stays in the shim, where the guest calls belong. */
#include "cow_scale_orient_matrix_clear_102d7ef1.h"

/* f_102d7ef1 - build a 4x4 transform: a uniform scale, a table routine's orientation about a point, and
   an optional extra translation. Returns the matrix it filled.

   Five words come in: the matrix to write, a scale, an offset pointer, a rotation pointer and a further
   translation pointer. The matrix is cleared to a uniform-scale diagonal, then - if an offset was given -
   the offset is SUBTRACTED out of the translation row, a routine behind the function table is called on
   the matrix, and the offset is ADDED back. If no offset was given the routine is still called, once, on
   the same arguments. Finally the translation pointer, if there is one, is added to the translation row.

   Evidence
   - it is a 4x4 float matrix ........ 0x102d7f04-0x102d7f4c write [esi+0x00] through [esi+0x3c], sixteen
                                floats, and 0x102d7fce `mov eax,esi` returns the same pointer. The
                                entries written are the diagonal at +0x00, +0x14, +0x28 and the corner at
                                +0x3c - the only four positions a row-major 4x4 has that mean "scale and
                                homogeneous 1" - and everything else gets +0.0f
   - the diagonal is a UNIFORM scale .. one `fld dword ptr [ebp+0xc]` at 0x102d7f3f feeds three stores:
                                `fst [esi]`, `fst [esi+0x14]`, `fstp [esi+0x28]` (0x102d7f42/0x102d7f44/
                                0x102d7f47). ONE register value, THREE fields - so all three carry the
                                identical float, and a conversion that read the parameter three times
                                would still be right here but is not what happens. +0x3c is 1.0f from
                                `fld1` at 0x102d7f4a, an immediate, not an image read
   - the twelve zeros are +0.0f from `fldz`, in a specific order .. [esi+0x38,0x34,0x30,0x2c,0x24,0x20,
                                0x1c,0x18,0x10,0x0c,0x08,0x04] at 0x102d7f04-0x102d7f3c. Not ascending,
                                and the first one lands between the two register pushes (0x102d7f00 push
                                esi, 0x102d7f07 push edi) so the trace interleaves a matrix store with the
                                prologue. `fldz` leaves a POSITIVE zero, which matters because a
                                conversion that wrote the negation of something, or cleared the region by
                                other means, is not distinguishable by value at all but is by the sign bit
   - the translation row is +0x30,+0x34,+0x38 .... those three are zeroed with everything else and then
                                modified three times over: subtracted by [ebp+0x10]'s three floats
                                (0x102d7f6c-0x102d7f83, `fsub [edi]`, `fsub [edi+4]`, `fsub [edi+8]`),
                                passed across the table call, then added back with `fadd` against the SAME
                                three words of the SAME pointer (0x102d7f8b-0x102d7fa2), and finally
                                added to [ebp+0x18]'s three floats if that was given
                                (0x102d7fb3-0x102d7fca). Subtract, transform, add back is the T(p)·R·T(-p)
                                sandwich, so the routine orients ABOUT the offset rather than moving by it
   - the sandwich is observable, not algebra ....... the three `fsub`s are followed by the call at
                                0x102d7f86 and only THEN the three `fadd`s, so the adds apply to whatever
                                the routine left in those fields. Doing the subtraction and addition
                                together because they "cancel" is a rewrite, not a translation - and it
                                also loses the six stores, which are in the trace
   - two call sites for one routine, and a THIRD path that calls neither .. `test edi,edi / je
                                0x102d7fa7` at 0x102d7f61-0x102d7f6a: with an offset the call is at
                                0x102d7f86 (between the subtract and the add), without one it is at
                                0x102d7fa7 (straight to the merge). Same three arguments each time - the
                                scratch slot and the matrix pointer pushed TWICE (0x102d7f68/0x102d7f69
                                `push esi` / `push esi`), so in=and out= are the same object and the
                                routine rewrites the matrix in place. Different return address each time,
                                which is why there are two COW_ADDR_ORIENT_THUNK_RETURN_* macros and the
                                bridge takes a retaddr. But BOTH of those sites are inside the
                                rotation-present branch, because the `je 0x102d7fac` at 0x102d7f4f has
                                rel8 0x5b from 0x102d7f51 = 0x102d7fac - a target past both calls, not
                                past the first one. No rotation means no orient call at all: that is the
                                third path, and it is what distinguishes a routine that "always runs once"
                                from one that runs only when there is something to orient by
   - the branch is a `cmp`, not a `test`, and it fires much later .. `cmp dword ptr [ebp+0x14], 0` at
                                0x102d7efa, and the `je` that consumes it is at 0x102d7f4f - fifty-one
                                instructions and the whole matrix clear away. Nothing between touches
                                flags (fld/fst/fstp/push do not), so the sense is: a NULL rotation pointer
                                skips the rotation call AND leaves the matrix a pure scale. Reproducing
                                that distance is not decoration: it is why the clear happens even when the
                                rotation is absent
   - esp is aligned, and the scratch slot depends on it .. `and esp, 0xfffffff0` at 0x102d7ef4 aligns the
                                frame DOWN before `sub esp,0x48`, so where the frame lands depends on the
                                caller's esp - which cowdiff fuzzes. Two `lea`s then name one scratch
                                word: `lea eax,[esp+0x14]` at 0x102d7f54 (taken after one push) and
                                `lea eax,[esp+0x10]` at 0x102d7f63 (taken after the rotation call
                                returned). They address the same word only if the callee cleaned the two
                                words the entry pushed - which is how the 8-byte and 12-byte stub pops are
                                known rather than assumed, and why the alignment is reproduced instead of
                                an aligned host local being used for the scratch
   - both callees are table thunks ...... 0x102d7d56 is `jmp dword ptr [0x103cc4a8]` and 0x102d6f23 is
                                `jmp dword ptr [0x103cc41c]`, both slots in the function table whose row
                                COW_ADDR_AXES_THUNK_SLOT also sits in. Bridged and stubbed, never
                                converted: their slots' file images hold the unconverted refresh
                                trampoline, and letting 2000 fuzzed states follow it takes the harness's
                                own stack down
   - stdcall, five arguments, returns the matrix ..... 0x102d7fd4 `ret 0x14` cleans five words
                                ([ebp+8] matrix, [ebp+0xc] scale, [ebp+0x10] offset, [ebp+0x14] rotation,
                                [ebp+0x18] translation) and eax = esi = the matrix; `mov esp,ebp / pop ebp`
                                restores the frame whatever the pushes did
   - one way in ........................ tools/cow/refs_to.py 0x102d7ef1: one data reference

   Proof: tools/cow/cowdiff.py 0x102d7ef1 - PASS on fault, eax, edx, callee-saved, esp, st0/top, memory
   (address, size, value) and calls out, over the states of cow/seeds/102d7ef1.json plus the fuzzed ones,
   with every generated instruction reached. Both table thunks are STUBBED (pop 8 and pop 0xc, one for
   each site), the matrix is pinned into the arena with a sentinel in all sixteen fields, and the offset,
   rotation and translation objects are pinned too - so a missing or extra store shows, and the three
   pointers being non-NULL is what makes the branches reach the interesting side. One state gives no
   rotation pointer at all, one gives no offset, one gives neither, and one has the offset and the
   translation pointing at the same three floats so the sandwich's two halves cannot be silently folded.

   Name: cow_transform_from_scale_and_orientation (guess) - a uniform scale on the diagonal, a translation
   row taken around a table routine by subtract-and-add-back about a point, and an added translation is
   scale-then-rotate-about-a-point-then-move. That the routine behind 0x103cc41c is an orientation is
   inferred from being called between a subtraction and the matching addition; the routine itself is
   unconverted, so the inference is the entry's shape and not the routine's contract.
*/
/* Every modelled x87 operation must round the way the GUEST says, not the way C says. The harness
   FUZZES the control word (cowdiff.c:2911 draws 0x007F or 0x027F), and at PC=00 the machine rounds
   the result of every single x87 operation to float32 - which is what side A applies per statement
   (`x87_s0 = fr_cw(x87_cw, x87_s0 * rdf32(A))` in generated/all/funcs_*.c). layout/x87.h models the
   instructions and their NaN payload rules but not that rounding, and the shared header is not
   mine to change underneath units that are already gold - so THIS file shadows the same helpers with
   the machine's own fr_cw. A macro is not re-expanded inside its own replacement list, so the inner
   call is the real inline: one fr_cw per operation, and no call site changes. */
static unsigned cow_102d7ef1_fcw;
static unsigned cow_102d7ef1_fcw_of(void) { return cow_102d7ef1_fcw; }
#define cow_fmul_m(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fmul_m(__VA_ARGS__))
#define cow_fmul_r(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fmul_r(__VA_ARGS__))
#define cow_fadd_m(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fadd_m(__VA_ARGS__))
#define cow_fadd_r(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fadd_r(__VA_ARGS__))
#define cow_faddp(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_faddp(__VA_ARGS__))
#define cow_fsub_m(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fsub_m(__VA_ARGS__))
#define cow_fsub_r(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fsub_r(__VA_ARGS__))
#define cow_fsqrt(...)  fr_cw(cow_102d7ef1_fcw_of(), cow_fsqrt(__VA_ARGS__))



/* The matrix as the entry lays it out: a uniform scale down the diagonal of the upper-left 3x3, +1.0f in
   the homogeneous corner, and a translation row at +0x30..+0x38 that the caller's offset and translation
   move. Not a guest layout - the matrix lives in guest memory at the address the first argument names,
   and the adapter writes it field by field there, in the entry's own order. */
/* The matrix the entry writes before either table call: every field +0.0f except the diagonal +0x00,
   +0x14 and +0x28, which all carry the SAME scale value (one `fld` feeding three stores in the original,
   so they cannot differ), and +0x3c, which is the positive 1.0f of `fld1`. */
void cow_scale_orient_matrix_clear(PnxScaleOrientMatrix* m, float scale)
{
    const float zero = 0.0f; /* 0x102d7efe etc: `fldz` - a positive zero, not a computed one */
    m->m00 = scale; m->m01 = zero; m->m02 = zero; m->m03 = zero;
    m->m10 = zero;  m->m11 = scale; m->m12 = zero; m->m13 = zero;
    m->m20 = zero;  m->m21 = zero;  m->m22 = scale; m->m23 = zero;
    m->m30 = zero;  m->m31 = zero;  m->m32 = zero;  m->m33 = 1.0f; /* 0x102d7f4a: fld1 */
}

/* There is deliberately NO translation-row helper here. The first version of this file had
   cow_translation_row_component(field, delta, add) doing `(double)field +/- (double)delta` for all nine
   statements, which is one rounding of two floats held as doubles and is right whenever at most one
   operand is a NaN. It is wrong when both are: `fadd dword ptr [m]` answers with the operand that was NOT
   in st(0) (layout/x87.h, cow_fadd_m), and the nine statements at 0x102d7f6c-0x102d7fca do not agree among
   themselves about which operand was loaded first - four of them put the CALLER vector in st(0), the rest
   put the ROW there. So each site now names its own operands through cow_fsub_m / cow_fadd_m at the point
   of the store, in the order the two-sided state trace of the original shows (build/trace_state.py, state
   697 of --seed 12345), and the folding that lost a NaN payload on that state is gone. */
