/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201d80 */
#define XI_TYPED
#include "YmTask_dtor_step_file_buffer_free_inner_step_10201d80.h"

void YmTask_dtor_step_file_buffer_free_inner_step(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100013c0_t3 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100013c0_t3 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_100013c0_t3 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_106643a8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_106643a8;
        *out_eax = (uintptr_t)((struct o_10076ab0_v1965 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10076ab0_v1965 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        g_106643a8 = 0u;
        eax = t2;
        edx = t3;
    }
    if (g_106643ac != 0)
    {
        ecx = g_106643ac;
        *out_eax = eax;
        *out_edx = ((struct o_10201d80_v10 *)ecx)->f_0;
        t4 = ((struct o_10201d80_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t4)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_106643ac = 0u;
        eax = t5;
        edx = t6;
    }
    if (g_106643b0 != 0)
    {
        ecx = g_106643b0;
        *out_eax = (uintptr_t)((struct o_10201d80_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10201d80_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_106643b0 = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_106643b4 != 0)
    {
        ecx = (uintptr_t)g_106643b4;
        *out_eax = eax;
        *out_edx = ((struct o_10201d80_v26 *)ecx)->f_0;
        t10 = ((struct o_10201d80_v26 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_101d1e90_v165 *)t10)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10201d80_v26 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_106643b4 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_106643b8 != 0)
    {
        ecx = (uintptr_t)g_106643b8;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)t13->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        g_106643b8 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_106643bc != 0)
    {
        ecx = (uintptr_t)g_106643bc;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t16 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t17 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t16)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t18 = (*out_edx);
        g_106643bc = 0;
        eax = t17;
        edx = t18;
    }
    if (g_106643c0 != 0)
    {
        ecx = (uintptr_t)g_106643c0;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t20 = XI_CALL_AT(-4, (uintptr_t)t19->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t21 = (*out_edx);
        g_106643c0 = 0;
        eax = t20;
        edx = t21;
    }
    if (g_106643c4 != 0)
    {
        ecx = (uintptr_t)g_106643c4;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t22 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t23 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t22)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t24 = (*out_edx);
        g_106643c4 = 0;
        eax = t23;
        edx = t24;
    }
    if (g_106643c8 != 0)
    {
        ecx = (uintptr_t)g_106643c8;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t26 = XI_CALL_AT(-4, (uintptr_t)t25->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        g_106643c8 = 0;
        eax = t26;
        edx = t27;
    }
    if (g_106643cc != 0)
    {
        ecx = (uintptr_t)g_106643cc;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t28 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t29 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t28)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t30 = (*out_edx);
        g_106643cc = 0;
        eax = t29;
        edx = t30;
    }
    if (g_106643d0 != 0)
    {
        ecx = (uintptr_t)g_106643d0;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t31 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t32 = XI_CALL_AT(-4, (uintptr_t)t31->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t33 = (*out_edx);
        g_106643d0 = 0;
        eax = t32;
        edx = t33;
    }
    if (g_106643d4 != 0)
    {
        ecx = (uintptr_t)g_106643d4;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t34 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t34)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t35 = (*out_edx);
        g_106643d4 = 0;
        edx = t35;
    }
    if (g_106643d8 != 0)
    {
        ecx = (uintptr_t)g_106643d8;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10201d80_v94 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10201d80_v94 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_106643d8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_file_buffer_free_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_dtor_step_file_buffer_free_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
