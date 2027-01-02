/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba5b0 */
#define XI_TYPED
#include "FsWordCategory_dtor_101ba5b0.h"
#include "TextInputFiles_FreeBlocks18To24_101badd0.h"

void FsWordCategory_dtor(struct o_101ba5b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_101bc8e0_v3 *)c_10337b4c;
    (XI_AT(0) TextInputFiles_FreeBlocks18To24((struct o_101badd0_0 *)((struct o_101ba5b0_3 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) FsWordCategory_dtor((struct o_101ba5b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
