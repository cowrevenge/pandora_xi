/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7260 */
#define XI_TYPED
#include "FsTextInput_fn_101b7260_101b7260.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

uintptr_t FsTextInput_fn_101b7260(struct o_101b7260_0 *self, uintptr_t a1, uintptr_t a2, struct o_100da170_4 *a3, uintptr_t a4, uintptr_t a5, uintptr_t a6, uintptr_t eax, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = a6;
    t2 = a5;
    a6 = t1;
    a5 = t2;
    *out_edx = t2;
    return (XI_AT(-64) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)(&self->a_7e30[0]), a4, a5, a6, a1, a2, (struct o_100da5e0_v15 *)a3, reg_ebp, reg_ebx, reg_edi, t2, reg_esi, &reg_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b7260(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)FsTextInput_fn_101b7260((struct o_101b7260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100da170_4 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
