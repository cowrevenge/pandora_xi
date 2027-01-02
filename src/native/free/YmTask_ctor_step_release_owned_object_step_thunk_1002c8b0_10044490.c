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
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100013c0_v172 *t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1047bba0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1047bba0;
        *out_eax = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003ebf0_v220 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        g_1047bba0 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_1047bba4 != 0)
    {
        ecx = (uintptr_t)g_1047bba4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10044490_v10 *)ecx)->f_0;
        t4 = ((struct o_10044490_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044490_v10 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_1047bba4 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_1047bba8 != 0)
    {
        ecx = (uintptr_t)g_1047bba8;
        *out_eax = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t7)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003ebf0_v220 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_1047bba8 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_1047bbac != 0)
    {
        ecx = (uintptr_t)g_1047bbac;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10044490_v10 *)ecx)->f_0;
        t10 = ((struct o_10044490_v10 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044490_v10 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_1047bbac = 0;
        eax = t11;
        edx = t12;
    }
    if (g_1047bbb0 != 0)
    {
        ecx = (uintptr_t)g_1047bbb0;
        *out_eax = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_1003ebf0_v220 *)ecx)->f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t13)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003ebf0_v220 *)ecx), (uintptr_t)1u);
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
        *out_edx = (uintptr_t)((struct o_10044270_v174 *)ecx)->f_0;
        t16 = ((struct o_10044270_v174 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t16 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10044270_v174 *)ecx), (uintptr_t)1u);
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_1047bb88 = 0;
        ecx = t17;
        edx = t18;
    }
    if (g_1047bbb4 != 0)
    {
        eax = (uintptr_t)g_1047bbb4;
        XI_CALL_AT(-4, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        g_1047bbb4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
