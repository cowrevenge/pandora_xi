/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020bc80 */
#define XI_TYPED
#include "YkWndSearchMain_dtor_1020bc80.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMain_dtor(struct o_101d11c0_v914 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100013c0_t3 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100013c0_t3 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100013c0_t3 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100013c0_t3 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100013c0_t3 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_100013c0_t3 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100013c0_t3 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100013c0_t3 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100013c0_t3 *t4;
    struct o_100013c0_t3 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100013c0_t3 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_100013c0_t3 *t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_101f6c70_v76 *)c_1033b948;
    if (g_10664498 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10664498;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10664498 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_1066449c != 0)
    {
        ecx = (uintptr_t)g_1066449c;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t4 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t5 = XI_CALL_AT(-12, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_1066449c = 0;
        eax = t5;
        edx = t6;
    }
    if (g_106644a0 != 0)
    {
        ecx = (uintptr_t)g_106644a0;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t8 = XI_CALL_AT(-12, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_106644a0 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_106644a4 != 0)
    {
        ecx = (uintptr_t)g_106644a4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t10 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t11 = XI_CALL_AT(-12, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_106644a4 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_106644ac != 0)
    {
        ecx = (uintptr_t)g_106644ac;
        *out_eax = (uintptr_t)((struct o_1020bc80_v33 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_1020bc80_v33 *)ecx)->f_0;
        t14 = XI_CALL_AT(-12, (uintptr_t)t13->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v33 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        g_106644ac = 0;
        eax = t14;
        edx = t15;
    }
    if (g_106644b0 != 0)
    {
        ecx = (uintptr_t)g_106644b0;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t16 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t17 = XI_CALL_AT(-12, (uintptr_t)t16->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t18 = (*out_edx);
        g_106644b0 = 0;
        eax = t17;
        edx = t18;
    }
    if (g_106644a8 != 0)
    {
        ecx = (uintptr_t)g_106644a8;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t20 = XI_CALL_AT(-12, (uintptr_t)t19->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t21 = (*out_edx);
        g_106644a8 = 0;
        eax = t20;
        edx = t21;
    }
    if (g_106644b4 != 0)
    {
        ecx = (uintptr_t)g_106644b4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t22 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t23 = XI_CALL_AT(-12, (uintptr_t)t22->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t24 = (*out_edx);
        g_106644b4 = 0;
        eax = t23;
        edx = t24;
    }
    if (g_106644b8 != 0)
    {
        ecx = (uintptr_t)g_106644b8;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t26 = XI_CALL_AT(-12, (uintptr_t)t25->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        g_106644b8 = 0;
        eax = t26;
        edx = t27;
    }
    if (g_106644bc != 0)
    {
        ecx = (uintptr_t)g_106644bc;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t28 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t29 = XI_CALL_AT(-12, (uintptr_t)t28->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t30 = (*out_edx);
        g_106644bc = 0;
        eax = t29;
        edx = t30;
    }
    if (g_106644c0 != 0)
    {
        ecx = (uintptr_t)g_106644c0;
        *out_eax = (uintptr_t)((struct o_1020bc80_v81 *)ecx)->f_0;
        *out_edx = edx;
        t31 = ((struct o_1020bc80_v81 *)ecx)->f_0;
        t32 = XI_CALL_AT(-12, (uintptr_t)t31->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v81 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t33 = (*out_edx);
        g_106644c0 = 0;
        eax = t32;
        edx = t33;
    }
    if (g_106644c4 != 0)
    {
        ecx = (uintptr_t)g_106644c4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1020bc80_v89 *)ecx)->f_0;
        t34 = ((struct o_1020bc80_v89 *)ecx)->f_0;
        t35 = XI_CALL_AT(-12, (uintptr_t)t34->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v89 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t36 = (*out_edx);
        g_106644c4 = 0;
        eax = t35;
        edx = t36;
    }
    if (g_106644c8 != 0)
    {
        ecx = (uintptr_t)g_106644c8;
        *out_eax = (uintptr_t)((struct o_1020bc80_v96 *)ecx)->f_0;
        *out_edx = edx;
        t37 = ((struct o_1020bc80_v96 *)ecx)->f_0;
        t38 = XI_CALL_AT(-12, (uintptr_t)t37->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v96 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t39 = (*out_edx);
        g_106644c8 = 0;
        eax = t38;
        edx = t39;
    }
    if (g_106644cc != 0)
    {
        ecx = (uintptr_t)g_106644cc;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1020bc80_v96 *)ecx)->f_0;
        t40 = ((struct o_1020bc80_v96 *)ecx)->f_0;
        t41 = XI_CALL_AT(-12, (uintptr_t)t40->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v96 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t42 = (*out_edx);
        g_106644cc = 0;
        eax = t41;
        edx = t42;
    }
    if (g_106644d0 != 0)
    {
        ecx = (uintptr_t)g_106644d0;
        *out_eax = (uintptr_t)((struct o_1020bc80_v96 *)ecx)->f_0;
        *out_edx = edx;
        t43 = ((struct o_1020bc80_v96 *)ecx)->f_0;
        t44 = XI_CALL_AT(-12, (uintptr_t)t43->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1020bc80_v96 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t45 = (*out_edx);
        g_106644d0 = 0;
        eax = t44;
        edx = t45;
    }
    if (g_106644d4 == 0)
    {
        ecx = g_106644d4;
    }
    else
    {
        ecx = g_106644d4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1020bc80_v33 *)ecx)->f_0;
        t46 = ((struct o_1020bc80_v33 *)ecx)->f_0;
        t47 = XI_CALL_AT(-12, (uintptr_t)t46->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t48 = (uint32_t)(*out_ecx);
        t49 = (*out_edx);
        g_106644d4 = 0u;
        eax = t47;
        ecx = t48;
        edx = t49;
    }
    if (g_106644dc != 0)
    {
        esi = g_106644dc;
        if (((struct o_1020a4c0_v11 *)esi)->f_1c != 0)
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_1c;
            (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t50 = (uint32_t)(*out_ecx);
            t51 = (*out_edx);
            ((struct o_1020a4c0_v11 *)esi)->f_1c = 0u;
            ecx = t50;
            edx = t51;
        }
        if (((struct o_1020a4c0_v11 *)esi)->f_20 == 0)
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_20;
        }
        else
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_20;
            *out_eax = eax;
            t52 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t53 = (uint32_t)(*out_ecx);
            t54 = (*out_edx);
            ((struct o_1020a4c0_v11 *)esi)->f_20 = 0u;
            eax = t52;
            ecx = t53;
            edx = t54;
        }
        ((struct o_1020a4c0_v11 *)esi)->f_0 = 0xffffffffu;
        *out_eax = eax;
        t55 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t56 = (uint32_t)(*out_ecx);
        t57 = (*out_edx);
        g_106644dc = 0u;
        eax = t55;
        ecx = t56;
        edx = t57;
    }
    if (g_106644e0 != 0)
    {
        esi = (uintptr_t)g_106644e0;
        if (((struct o_1020a4c0_v11 *)esi)->f_1c != 0)
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_1c;
            (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t58 = (uint32_t)(*out_ecx);
            t59 = (*out_edx);
            ((struct o_1020a4c0_v11 *)esi)->f_1c = 0u;
            ecx = t58;
            edx = t59;
        }
        if (((struct o_1020a4c0_v11 *)esi)->f_20 == 0)
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_20;
        }
        else
        {
            eax = ((struct o_1020a4c0_v11 *)esi)->f_20;
            *out_eax = eax;
            t60 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t61 = (uint32_t)(*out_ecx);
            t62 = (*out_edx);
            ((struct o_1020a4c0_v11 *)esi)->f_20 = 0u;
            eax = t60;
            ecx = t61;
            edx = t62;
        }
        ((struct o_1020a4c0_v11 *)esi)->f_0 = 0xffffffffu;
        *out_eax = eax;
        t63 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_1020a4c0_v11 *)esi), &pnx_callee_eax, out_ecx));
        t64 = (*out_edx);
        g_106644e0 = 0;
        eax = t63;
        edx = t64;
    }
    g_106644e4 = 0u;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndSearchMain_dtor((struct o_101d11c0_v914 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
