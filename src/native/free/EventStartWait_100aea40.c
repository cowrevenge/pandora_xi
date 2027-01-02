/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aea40 */
#define XI_TYPED
#include "EventStartWait_100aea40.h"
#include "EventCharReqDec_Fv_native_100aecc0.h"
#include "EventMess_file_load_100ae1e0.h"
#include "EventStartWait_get_global_helper_100aec60.h"
#include "Event_file_load_100aeb80.h"
#include "InitEvent2_Fv_native_100aeea0.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "XiEvent_XiEventInit_100bcdd0.h"

uint32_t EventStartWait(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10003710_t3 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = g_10487e48;
    g_1048990c = 0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
        goto L_100aea56;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100aea56:;
    *out_eax = (uint32_t)eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (uint32_t)EventStartWait_get_global_helper();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100aea72;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = (((uint32_t)eax) & 0xffff0000u) | g_104897e8;
    *out_eax = t5;
    t6 = (XI_AT(-8) Event_file_load(t5, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t6;
L_100aea6f:;
    return (uint32_t)eax & 0xffffff00u;
L_100aea72:;
    g_1048990c = 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)XiEvent_GetGlobalDword();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0xffffffffu)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100aea99;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    t10 = ((uint32_t)ecx & 0xffff0000u) | g_104886d8;
    *out_eax = (uint32_t)eax;
    t11 = (XI_AT(-8) EventMess_file_load(0u, t10, (*out_eax), reg_edi, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return (uint32_t)t11 & 0xffffff00u;
L_100aea99:;
    g_1048990c = 2u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (uint32_t)XiEvent_GetGlobalDword();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 1u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        *out_ecx = ecx;
        t15 = g_10489908;
        t16 = g_104897f0;
        t17 = XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)t15, t16, (uintptr_t)t15, t16, &pnx_callee_eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    g_1048990c = 3u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = EventStartWait_get_global_helper();
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        goto L_100aea6f;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = XiEvent_GetGlobalDword();
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0)
    {
        eax = t23;
        goto L_100aea6f;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (XI_AT(-4) InitEvent2_Fv_native(0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        goto L_100aeaef;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    t29 = EventCharReqDec_Fv_native((void *)(*out_ecx), eax, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    return t29 & 0xffffff00u;
L_100aeaef:;
    g_1048990c = 4u;
    esi = (uintptr_t)(&g_10480af0);
    edi = 0u;
L_100aeb02:;
    if ((*((uintptr_t *)esi)) == 0)
    {
        eax = *((uintptr_t *)esi);
    }
    else
    {
        eax = *((uintptr_t *)esi);
        if (((uint32_t)((struct o_10014390_v863 *)eax)->f_120 >> 7u) & 1u)
        {
            ecx = (uint32_t)((struct o_10014390_v863 *)eax)->f_120 >> 7u;
            if (((struct o_10014390_v863 *)eax)->f_d4->a_24[17].f_17 == 0u)
            {
                t30 = (uintptr_t)((struct o_10014390_v863 *)eax)->f_4;
                ((struct o_10014390_v863 *)eax)->f_24 = t30;
                t31 = ((struct o_10014390_v863 *)eax)->f_8;
                ((struct o_10014390_v863 *)eax)->f_28 = t31;
                t32 = *(uint32_t *)&((struct o_10014390_v863 *)eax)->f_c;
                ((struct o_10014390_v863 *)eax)->f_2c = t32;
                *out_eax = eax;
                t33 = ((XI_AT(-12) XiEvent_XiEventInit((struct o_100bcdd0_0 *)((struct o_10014390_v863 *)(*((uintptr_t *)esi)))->f_d4, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
                eax = t33;
                edi = edi + 1u;
            }
        }
    }
    if ((uintptr_t)(((uintptr_t *)esi) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_100aeb02;
    }
    if (edi != 0u)
    {
        goto L_100aea6f;
    }
    t34 = g_104886b8.f_0_1;
    g_10488b00.f_0_1 = (uint8_t)1u;
    g_10485a70.f_0_1 = (uint8_t)((uint8_t)t34);
    g_1048990c = 5u;
    return (((uint32_t)eax | t34) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventStartWait(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EventStartWait((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
