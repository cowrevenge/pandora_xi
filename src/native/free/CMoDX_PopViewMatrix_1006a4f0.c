/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a4f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoDX_PopViewMatrix_1006a4f0.h"
#include "CMoDX_SetViewMatrix_1006a520.h"

void CMoDX_PopViewMatrix(struct o_1006a4f0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t eax;
    uintptr_t t1;
    if (param_1->f_ea4 != 0u)
    {
        eax = param_1->f_ea4;
        param_1->f_ea4 = (uint32_t)(eax - 1u);
        t1 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x8d0, 0x8f4) + ((int32_t)eax) * XI_BY(64, 68)));
        (CMoDX_SetViewMatrix((struct o_1006a150_1 *)param_1, t1, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_PopViewMatrix(a0, a1, a2) CMoDX_PopViewMatrix((struct o_1006a4f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
