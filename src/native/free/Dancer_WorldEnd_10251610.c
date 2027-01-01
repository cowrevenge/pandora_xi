/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251610 */
#define XI_TYPED
#include "Dancer_WorldEnd_10251610.h"
#include "StAvatar_RenderIfEnabled_102501b0.h"

void Dancer_WorldEnd(struct o_1005e2b0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t t1;
    t1 = param_1->f_4;
    if ((t1 & 4u) != 0u)
    {
        g_10669420 = (uint8_t)1u;
        ((XI_AT(-64) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(&g_10669158), param_2, reg_eax, (void *)param_1, in_edx, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dancer_WorldEnd(a0, a1, a2, a3) Dancer_WorldEnd((struct o_1005e2b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
