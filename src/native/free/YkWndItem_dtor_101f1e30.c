/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1e30 */
#define XI_TYPED
#include "YkWndItem_dtor_101f1e30.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndItem_dtor(struct o_101f1d80_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100013c0_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_100013c0_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_t3 *t9;
    self->f_0 = (struct o_100013c0_v172 *)c_1033a5d8;
    *out_edx = in_edx;
    {
        pnx_callee_esi = reg_esi;
        t1 = (XI_AT(-12) YkWndItem_YkWndItem_free_list((struct o_101f1100_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    if (g_10663744 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (uintptr_t)g_10663744;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_101f1e30_v10 *)ecx)->f_0;
        *out_edx = (uint32_t)edx;
        t3 = ((struct o_101f1e30_v10 *)ecx)->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101f1e30_v10 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (uint32_t)(*out_edx);
        g_10663744 = 0;
        eax = t4;
        edx = t5;
    }
    if (g_10663748 != 0)
    {
        ecx = g_10663748;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101dbed0_v230 *)ecx)->f_0;
        t6 = ((struct o_101dbed0_v230 *)ecx)->f_0;
        t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        g_10663748 = 0u;
        eax = t7;
        edx = t8;
    }
    if (g_1066374c != 0)
    {
        ecx = g_1066374c;
        *out_eax = (uintptr_t)((struct o_101f0b30_v158 *)ecx)->f_0;
        *out_edx = edx;
        t9 = ((struct o_101f0b30_v158 *)ecx)->f_0;
        t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        g_1066374c = 0u;
        eax = t10;
        edx = t11;
    }
    if (g_10663750 == 0)
    {
        ecx = (uintptr_t)g_10663750;
    }
    else
    {
        ecx = (uintptr_t)g_10663750;
        *out_edx = (uintptr_t)((struct o_101f1e30_v33 *)ecx)->f_0;
        t12 = ((struct o_101f1e30_v33 *)ecx)->f_0;
        XI_CALL_AT(-8, (uintptr_t)t12->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101f1e30_v33 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        g_10663750 = 0;
        ecx = t13;
        edx = t14;
    }
    if (g_10663754 != 0)
    {
        eax = g_10663754;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        g_10663754 = 0u;
        ecx = t15;
        edx = t16;
    }
    if (g_10663758 != 0)
    {
        eax = g_10663758;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_10663758 = 0u;
        ecx = t17;
        edx = t18;
    }
    if (g_1066375c != 0)
    {
        eax = g_1066375c;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t19 = (uint32_t)(*out_ecx);
        t20 = (*out_edx);
        g_1066375c = 0u;
        ecx = t19;
        edx = t20;
    }
    if (g_10663760 != 0)
    {
        eax = g_10663760;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        g_10663760 = 0u;
        ecx = t21;
        edx = t22;
    }
    if (g_10663764 != 0)
    {
        eax = g_10663764;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t23 = (uint32_t)(*out_ecx);
        t24 = (*out_edx);
        g_10663764 = 0u;
        ecx = t23;
        edx = t24;
    }
    if (g_10663768 != 0)
    {
        eax = g_10663768;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        g_10663768 = 0u;
        ecx = t25;
        edx = t26;
    }
    if (g_1066376c != 0)
    {
        eax = g_1066376c;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        g_1066376c = 0u;
        ecx = t27;
        edx = t28;
    }
    if (g_10663770 != 0)
    {
        eax = g_10663770;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t29 = (uint32_t)(*out_ecx);
        t30 = (*out_edx);
        g_10663770 = 0u;
        ecx = t29;
        edx = t30;
    }
    if (g_10663774 != 0)
    {
        eax = g_10663774;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t31 = (uint32_t)(*out_ecx);
        t32 = (*out_edx);
        g_10663774 = 0u;
        ecx = t31;
        edx = t32;
    }
    if (g_10663778 != 0)
    {
        eax = g_10663778;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t33 = (uint32_t)(*out_ecx);
        t34 = (*out_edx);
        g_10663778 = 0u;
        ecx = t33;
        edx = t34;
    }
    if (g_106634c0 != 0)
    {
        eax = g_106634c0;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t35 = (*out_edx);
        g_106634c0 = 0u;
        edx = t35;
    }
    if (g_106634c4 == 0)
    {
        ecx = g_106634c4;
    }
    else
    {
        ecx = g_106634c4;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_101e3100_v10 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        g_106634c4 = 0u;
        ecx = t36;
        edx = t37;
    }
    if (g_1066377c == 0)
    {
        eax = g_1066377c;
    }
    else
    {
        eax = g_1066377c;
        *out_eax = eax;
        t38 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t39 = (*out_edx);
        g_1066377c = 0u;
        eax = t38;
        edx = t39;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndItem_dtor((struct o_101f1d80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
