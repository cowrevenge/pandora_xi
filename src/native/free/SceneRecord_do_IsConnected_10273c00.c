/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273c00 */
#define XI_TYPED
#include "SceneRecord_do_IsConnected_10273c00.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"

uint32_t SceneRecord_do_IsConnected(struct o_10273c00_0 *param_1, uintptr_t param_2, uint32_t in_eax, uint32_t in_ecx, uintptr_t in_edx, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1026e480_v20 *t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    reg_ecx = in_ecx;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (SqMatrixConnect_IsConnected((uint8_t *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax) != 0u)
    {
        reg_eax = param_2;
        reg_ecx = (uint32_t)ecx;
        reg_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t4 = ((XI_AT(-64) SqMatrixConnect_Advance(0u, (void *)reg_ecx, (struct o_1027e4b0_2 *)param_1, param_2, reg_edi, reg_edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = ((struct o_1026e480_v20 *)reg_ecx);
        t6 = (uint32_t)reg_edx;
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        reg_eax = eax;
        reg_ecx = (uintptr_t)((struct o_1026e480_v20 *)ecx);
        reg_edx = (uint32_t)edx;
        {
            pnx_callee_eax = reg_eax;
            t7 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)(&param_1->a_14[3]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (uintptr_t)((struct o_1026e480_v20 *)reg_ecx);
        t9 = (uint32_t)reg_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
        if (((uint8_t)((uint32_t)eax)) != 0u)
        {
            reg_eax = (uint32_t)eax;
            SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e480_v20 *)reg_ecx), reg_eax, (uintptr_t)((struct o_1026e480_v20 *)reg_ecx));
            t10 = 0u;
            eax = t10;
        }
    }
    reg_esi = in_esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_do_IsConnected(a0, a1, a2, a3, a4, a5) SceneRecord_do_IsConnected((struct o_10273c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5))
