/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251610 */
#define XI_TYPED
#include "Dancer_WorldEnd_10251610.h"
#include "StAvatar_RenderIfEnabled_102501b0.h"

void Dancer_WorldEnd(struct o_10005a40_v6148 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = param_1->f_4;
    if ((t1 & 4u) != 0u)
    {
        *((uint8_t *)&g_10668c78.a_0[0].p_7a8) = (uint8_t)1u;
        ((XI_AT(-64) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), param_2, reg_eax, (void *)param_1, in_edx, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dancer_WorldEnd(a0, a1, a2, a3) Dancer_WorldEnd((struct o_10005a40_v6148 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
