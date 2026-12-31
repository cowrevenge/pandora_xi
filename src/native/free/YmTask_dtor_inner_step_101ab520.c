/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab520 */
#define XI_TYPED
#include "YmTask_dtor_inner_step_101ab520.h"
#include "YmTask_dtor_inner_step_inner_step_101a19f0.h"

void YmTask_dtor_inner_step(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10077a00_v1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)g_10662794;
    t1 = g_10662794;
    t2 = ((XI_AT(-12) YmTask_dtor_inner_step_inner_step((struct o_101a19f0_0 *)t1)), 0u);
    t3 = (*out_edx);
    if (g_1066279c == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = (uintptr_t)g_1066279c;
        *out_eax = (uint32_t)eax;
        *out_edx = ((struct o_101ab0d0_v555 *)ecx)->f_0;
        t4 = ((struct o_101ab0d0_v555 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t4)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab0d0_v555 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_1066279c = 0;
        eax = t5;
        edx = t6;
    }
    if (g_106627a0 != 0)
    {
        ecx = (uintptr_t)g_106627a0;
        *out_eax = (uintptr_t)((struct o_101a3550_v204 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101a3550_v204 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)(*t7), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a3550_v204 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_106627a0 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_106627a4 != 0)
    {
        ecx = (uintptr_t)g_106627a4;
        *out_eax = eax;
        *out_edx = ((struct o_101ab520_v21 *)ecx)->a_0[0].f_0;
        t10 = ((struct o_101ab520_v21 *)ecx)->a_0[0].f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t10)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab520_v21 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_106627a4 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_106627a8 != 0)
    {
        ecx = (uintptr_t)g_106627a8;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v631 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_101ab0d0_v631 *)ecx)->f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)(*t13), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab0d0_v631 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_106627a8 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_106627ac != 0)
    {
        ecx = (uintptr_t)g_106627ac;
        *out_eax = eax;
        *out_edx = ((struct o_101ab520_v37 *)ecx)->f_0;
        t16 = ((struct o_101ab520_v37 *)ecx)->f_0;
        t17 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t16)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab520_v37 *)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        g_106627ac = 0;
        eax = t17;
        edx = t18;
    }
    if (g_106627b0 != 0)
    {
        ecx = (uintptr_t)g_106627b0;
        *out_eax = (uintptr_t)((struct o_101ab520_v44 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_101ab520_v44 *)ecx)->f_0;
        t20 = XI_CALL_AT(-4, (uintptr_t)(*t19), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab520_v44 *)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        g_106627b0 = 0;
        eax = t20;
        edx = t21;
    }
    if (g_106627b4 != 0)
    {
        ecx = (uintptr_t)g_106627b4;
        *out_eax = eax;
        *out_edx = ((struct o_101a6350_v281 *)ecx)->f_0;
        t22 = ((struct o_101a6350_v281 *)ecx)->f_0;
        t23 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t22)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a6350_v281 *)ecx), (uintptr_t)1u);
        t24 = (*out_edx);
        g_106627b4 = 0;
        eax = t23;
        edx = t24;
    }
    if (g_106627b8 != 0)
    {
        ecx = (uintptr_t)g_106627b8;
        *out_eax = (uintptr_t)((struct o_101a4950_v104 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_101a4950_v104 *)ecx)->f_0;
        t26 = XI_CALL_AT(-4, (uintptr_t)(*t25), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a4950_v104 *)ecx), (uintptr_t)1u);
        t27 = (*out_edx);
        g_106627b8 = 0;
        eax = t26;
        edx = t27;
    }
    if (g_106627bc != 0)
    {
        ecx = (uintptr_t)g_106627bc;
        *out_eax = eax;
        *out_edx = ((struct o_101a5690_v1248 *)ecx)->f_0;
        t28 = ((struct o_101a5690_v1248 *)ecx)->f_0;
        t29 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t28)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a5690_v1248 *)ecx), (uintptr_t)1u);
        t30 = (*out_edx);
        g_106627bc = 0;
        eax = t29;
        edx = t30;
    }
    if (g_106627c0 != 0)
    {
        ecx = (uintptr_t)g_106627c0;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t31 = *((uint32_t **)ecx);
        t32 = XI_CALL_AT(-4, (uintptr_t)(*t31), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t33 = (*out_edx);
        g_106627c0 = 0;
        eax = t32;
        edx = t33;
    }
    if (g_106627c4 != 0)
    {
        ecx = (uintptr_t)g_106627c4;
        *out_eax = eax;
        *out_edx = ((struct o_101a6b10_v8 *)ecx)->a_0_148[0].f_0;
        t34 = ((struct o_101a6b10_v8 *)ecx)->a_0_148[0].f_0;
        t35 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t34)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a6b10_v8 *)ecx), (uintptr_t)1u);
        t36 = (*out_edx);
        g_106627c4 = 0;
        eax = t35;
        edx = t36;
    }
    if (g_106627c8 != 0)
    {
        ecx = (uintptr_t)g_106627c8;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t37 = *((uint32_t **)ecx);
        t38 = XI_CALL_AT(-4, (uintptr_t)(*t37), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t39 = (*out_edx);
        g_106627c8 = 0;
        eax = t38;
        edx = t39;
    }
    if (g_106627cc != 0)
    {
        ecx = (uintptr_t)g_106627cc;
        *out_eax = eax;
        *out_edx = ((struct o_101ab520_v100 *)ecx)->f_0;
        t40 = ((struct o_101ab520_v100 *)ecx)->f_0;
        t41 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t40)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab520_v100 *)ecx), (uintptr_t)1u);
        t42 = (*out_edx);
        g_106627cc = 0;
        eax = t41;
        edx = t42;
    }
    if (g_106627d0 != 0)
    {
        ecx = (uintptr_t)g_106627d0;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t43 = *((uint32_t **)ecx);
        t44 = XI_CALL_AT(-4, (uintptr_t)(*t43), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t45 = (*out_edx);
        g_106627d0 = 0;
        eax = t44;
        edx = t45;
    }
    if (g_106627d4 != 0)
    {
        ecx = (uintptr_t)g_106627d4;
        *out_edx = ((struct o_101ab520_v115 *)ecx)->f_0;
        t46 = ((struct o_101ab520_v115 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t46)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ab520_v115 *)ecx), (uintptr_t)1u);
        t47 = (*out_edx);
        g_106627d4 = 0;
        edx = t47;
    }
    if (g_106627d8 != 0)
    {
        ecx = (uintptr_t)g_106627d8;
        XI_CALL_AT(-4, (uintptr_t)(*(*((uint32_t **)ecx))), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        g_106627d8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_inner_step(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_dtor_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
