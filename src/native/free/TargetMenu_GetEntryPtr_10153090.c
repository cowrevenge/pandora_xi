/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153090 */
#define XI_TYPED
#include "TargetMenu_GetEntryPtr_10153090.h"

void TargetMenu_GetEntryPtr(struct o_10153090_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t reg_edx = 0u;
    uintptr_t ecx;
    if (((int32_t)param_2) < 0)
    {
        goto L_101530af;
    }
    if (((int32_t)param_2) >= ((int32_t)param_1->f_24))
    {
        goto L_101530af;
    }
    ecx = param_1->f_24;
    reg_edx = (uint32_t)((int16_t)param_1->a_38[(int32_t)((uint32_t)param_2)].f_0_2);
    {
        *out_eax = (uintptr_t)(&((struct o_n22246 *)&param_1->a_38[(int32_t)((uint32_t)ecx)])->a_0_1[(int32_t)((uint32_t)((int16_t)param_1->a_38[(int32_t)((uint32_t)param_2)].f_0_2))]);
        return;
    }
L_101530af:;
    reg_edx = param_2;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetEntryPtr(a0, a1, a2, a3) TargetMenu_GetEntryPtr((struct o_10153090_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
