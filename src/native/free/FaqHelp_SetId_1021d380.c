/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d380 */
#define XI_TYPED
#include "FaqHelp_SetId_1021d380.h"
#include "FaqHelp_LoadFromId_1021d2d0.h"

void FaqHelp_SetId(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint16_t)param_2) == 0u)
    {
        eax = param_2;
        edx = in_edx;
        goto L_1021d3a3;
    }
    t1 = ((struct o_1021d380_0 *)param_1)->a_0[0].f_14;
    if (((uint16_t)t1) == ((uint16_t)param_2))
    {
        eax = param_2;
        edx = in_edx;
        goto L_1021d3a3;
    }
    *out_eax = param_2;
    *out_edx = param_3;
    t2 = (XI_AT(-12) FaqHelp_LoadFromId(param_1, param_2, param_3, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1021d3a3;
    }
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021d3a3:;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_SetId(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FaqHelp_SetId((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
