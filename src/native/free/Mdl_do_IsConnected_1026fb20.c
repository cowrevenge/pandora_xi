/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fb20 */
#define XI_TYPED
#include "Mdl_do_IsConnected_1026fb20.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"

void Mdl_do_IsConnected(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (SqMatrixConnect_IsConnected((uint8_t *)(&g_1099aee0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1026fb98;
    }
    if (param_1 != 0xffffffffu)
    {
        goto L_1026fb68;
    }
    *out_eax = param_1;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)(((struct o_1099af00 *)&g_1099aee0.f_20)), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1026fb89;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(&g_1099aee0), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    t10 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(((struct o_1099af00 *)&g_1099aee0.f_20)), 0xffu, out_ecx, eax);
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_1026fb68:;
    if (param_1 == 0)
    {
        eax = param_1;
        goto L_1026fb89;
    }
    *out_eax = param_1;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(&g_1099aee0), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(((struct o_1099af00 *)&g_1099aee0.f_20)), 0xffu, out_ecx, eax);
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_1026fb89:;
    *out_edx = edx;
    t17 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(((struct o_1099af00 *)&g_1099aee0.f_20)), 0u, out_ecx, eax);
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    edx = t18;
L_1026fb98:;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_IsConnected(a0, a1, a2, a3) Mdl_do_IsConnected((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
