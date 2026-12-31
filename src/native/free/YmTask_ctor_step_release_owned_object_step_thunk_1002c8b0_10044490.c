/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044490 */
#define XI_TYPED
#include "YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0_10044490.h"

void YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*((struct o_10044010_t3 **)&g_1047bb90.f_10)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*((struct o_10044010_t3 **)&g_1047bb90.f_10));
        *out_eax = ((struct o_10044010_t3 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10044010_t3 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*((uint32_t *)t1)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044010_t3 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        *((struct o_10044010_t3 **)&g_1047bb90.f_10) = 0;
        eax = t2;
        edx = t3;
    }
    if ((*((struct o_1003e6b0_v108 **)&g_1047bb90.f_14)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1003e6b0_v108 **)&g_1047bb90.f_14));
        *out_eax = eax;
        *out_edx = ((struct o_1003e6b0_v108 *)ecx)->f_0;
        t4 = ((struct o_1003e6b0_v108 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t4)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003e6b0_v108 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        *((struct o_1003e6b0_v108 **)&g_1047bb90.f_14) = 0;
        eax = t5;
        edx = t6;
    }
    if ((*(&g_1047bb90.f_18)) != 0)
    {
        ecx = (uintptr_t)(*(&g_1047bb90.f_18));
        *out_eax = ((struct o_10044010_t3 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10044010_t3 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t7)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044010_t3 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        *(&g_1047bb90.f_18) = 0;
        eax = t8;
        edx = t9;
    }
    if ((*((struct o_1003e6b0_v108 **)&g_1047bb90.f_1c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1003e6b0_v108 **)&g_1047bb90.f_1c));
        *out_eax = eax;
        *out_edx = ((struct o_1003e6b0_v108 *)ecx)->f_0;
        t10 = ((struct o_1003e6b0_v108 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t10)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003e6b0_v108 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        *((struct o_1003e6b0_v108 **)&g_1047bb90.f_1c) = 0;
        eax = t11;
        edx = t12;
    }
    if (g_1047bbb0 != 0)
    {
        ecx = (uintptr_t)g_1047bbb0;
        *out_eax = ((struct o_1003f440_v314 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_1003f440_v314 *)ecx)->f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t13)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003f440_v314 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_1047bbb0 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_1047bb88 == 0)
    {
        ecx = (uintptr_t)g_1047bb88;
    }
    else
    {
        ecx = (uintptr_t)g_1047bb88;
        *out_edx = ((struct o_10044270_v171 *)ecx)->f_0;
        t16 = ((struct o_10044270_v171 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10001cc0_1 *)t16)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044270_v171 *)ecx), (uintptr_t)1u);
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_1047bb88 = 0;
        ecx = t17;
        edx = t18;
    }
    if (g_1047bbb4 != 0)
    {
        eax = g_1047bbb4;
        XI_CALL_AT(-4, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        g_1047bbb4 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
