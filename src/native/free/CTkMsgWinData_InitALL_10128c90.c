/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128c90 */
#define XI_TYPED
#include "CTkMsgWinData_InitALL_10128c90.h"

uint32_t CTkMsgWinData_InitALL(uint32_t arg4, struct o_10128c90_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    if (arg2 == 0u)
    {
        eax = 0u;
        edx = 0u;
        loc_4 = 0u;
    }
    else
    {
        edx = 0u;
        loc_4 = 0u;
    L_10128cb1:;
        if (arg1->a_0[(int32_t)edx].f_0 >= arg3)
        {
            ecx = arg1->a_0[(int32_t)edx].f_0;
            if (ecx <= (arg4 + arg3))
            {
                loc_4 = loc_4 + 1u;
            }
        }
        if ((edx + 1u) < arg2)
        {
            edx = edx + 1u;
            goto L_10128cb1;
        }
        edx = edx + 1u;
        eax = loc_4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_InitALL(a0, a1, a2, a3, a4) CTkMsgWinData_InitALL((a0), (struct o_10128c90_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
