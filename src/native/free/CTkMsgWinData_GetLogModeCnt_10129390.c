/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129390 */
#define XI_TYPED
#include "CTkMsgWinData_GetLogModeCnt_10129390.h"

void CTkMsgWinData_GetLogModeCnt(uintptr_t param_1, uint32_t param_2, uint32_t eax, uintptr_t *out_eax, struct o_10129390_4 *in_ecx)
{
    uint32_t v_eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    if (param_1 == 0)
    {
        goto L_101293b4;
    }
    if (param_1 == 8u)
    {
        goto L_101293b4;
    }
    t1 = ((uint32_t)param_1 & 0xffff0000u) | in_ecx->a_6402c_2[(int32_t)((uint32_t)param_1)];
    v_eax = t1;
    loc_4 = t1;
L_101293cf:;
    in_ecx->f_6402c_4 = 0u;
    in_ecx->f_64030 = 0u;
    in_ecx->f_64034 = 0u;
    in_ecx->f_64038 = 0u;
    in_ecx->f_6403c = 0u;
    in_ecx->f_64040 = (uint16_t)0u;
    {
        *out_eax = v_eax;
        return;
    }
L_101293b4:;
    v_eax = (uint32_t)param_1 & 0xffff0000u;
    edx = (uintptr_t)(&in_ecx->f_6402c_4);
    esi = 0xbu;
L_101293c5:;
    if (esi != 1u)
    {
        v_eax = (v_eax & 0xffff0000u) | ((uint16_t)((*((uint16_t *)edx)) + ((uint16_t)v_eax)));
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = esi - 1u;
        goto L_101293c5;
    }
    v_eax = (v_eax & 0xffff0000u) | ((uint16_t)((*((uint16_t *)edx)) + ((uint16_t)v_eax)));
    loc_4 = 0u;
    goto L_101293cf;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_GetLogModeCnt(a0, a1, a2, a3, a4) CTkMsgWinData_GetLogModeCnt((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10129390_4 *)(uintptr_t)(a4))
