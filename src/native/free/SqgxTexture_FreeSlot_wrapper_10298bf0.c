/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298bf0 */
#define XI_TYPED
#include "SqgxTexture_FreeSlot_wrapper_10298bf0.h"
#include "SqgxTexture_FreeSlot_10281a90.h"
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"

void SqgxTexture_FreeSlot_wrapper(struct o_10298bf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_1c != 0)
    {
        *out_eax = ((XI_AT(-12) sqrdTextureFind_in_file_sqimImage(((struct o_10298560_v14 **)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    }
    if (((int32_t)(-1)) < ((int32_t)param_1->f_14))
    {
        *out_eax = ((XI_AT(-12) SqgxTexture_FreeSlot(((void *)(*out_ecx)), param_1->f_14, out_eax, &pnx_callee_ecx)), (*out_eax));
    }
    if (((int32_t)(-1)) < ((int32_t)param_1->f_18))
    {
        *out_eax = ((XI_AT(-12) SqgxTexture_FreeSlot(((void *)(*out_ecx)), param_1->f_18, out_eax, &pnx_callee_ecx)), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_FreeSlot_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) SqgxTexture_FreeSlot_wrapper((struct o_10298bf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
