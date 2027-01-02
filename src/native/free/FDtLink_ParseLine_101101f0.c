/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101101f0 */
#define XI_TYPED
#include "FDtLink_ParseLine_101101f0.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031479c_1031479c.h"

uint32_t FDtLink_ParseLine(struct o_10110140_0 *self, struct o_101101f0_1 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint16_t)((uint32_t)arg_0xc)) < 3u)
    {
        edx = in_edx;
        goto L_10110434;
    }
    edi = (in_edi & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0xc));
    *out_edx = in_edx;
    t1 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf78), reg_ebx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10110242;
    }
    edx = t2;
    *out_edx = edx;
    t3 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036a198), reg_ebx);
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        goto L_10110242;
    }
    edx = t4;
    *out_edx = edx;
    t5 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf70), reg_ebx);
    t6 = (uint32_t)(*out_edx);
    if (t5 != 0)
    {
        edx = t6;
        goto L_10110434;
    }
    edx = t6;
L_10110242:;
    *out_edx = edx;
    t7 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf78), reg_ebx);
    t8 = (uint32_t)(*out_edx);
    if (t7 != 0)
    {
        edx = t8;
        *out_edx = edx;
        t9 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036a198), reg_ebx);
        t10 = (uint32_t)(*out_edx);
        eax = (-(t9 != 0)) & 2u;
        edx = t10;
    }
    else
    {
        edx = t8;
        eax = 1u;
    }
    self->f_8 = (uint32_t)eax;
    if (((uint16_t)((uint32_t)edi)) < 4u)
    {
        goto L_10110374;
    }
    *out_edx = edx;
    t11 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(&arg2->p_8), 0u, 0u, (*out_eax));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    t14 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)t12, (uint8_t)t11, (*out_edx), out_edx));
    t15 = (uint32_t)(*out_edx);
    if (t14 == 0u)
    {
        edx = t15;
        goto L_10110374;
    }
    edx = t15;
    *out_edx = edx;
    t16 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(&arg2->p_10), 0u, 0u, (*out_eax));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)t17, (uint8_t)t16, (*out_edx), out_edx));
    t20 = (uint32_t)(*out_edx);
    if (t19 == 0u)
    {
        edx = t20;
        goto L_10110370;
    }
    edx = t20;
    arg_0xc = (uintptr_t)(&arg2->p_18);
    *out_edx = edx;
    t21 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(&arg2->p_18), 0u, 0u, (*out_eax));
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *out_edx = t23;
    t24 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)t22, (uint8_t)t21, (*out_edx), out_edx));
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    if (t24 == 0u)
    {
        edx = t26;
        goto L_10110370;
    }
    ecx = t25;
    edx = t26;
    if (arg2->f_c == 0)
    {
        goto L_101102f3;
    }
    eax = (uintptr_t)arg2->f_c;
    if (((struct o_10109570_v0 *)eax)->f_4 == 0)
    {
        ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
        goto L_101102f3;
    }
    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    eax = ecx;
L_101102f8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t27 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
    }
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    self->f_10 = t27;
    if (arg2->f_14 == 0)
    {
        ecx = t28;
        edx = t29;
        goto L_1011031a;
    }
    eax = (uintptr_t)arg2->f_14;
    edx = t29;
    if (((struct o_10109570_v0 *)eax)->f_4 == 0)
    {
        ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
        goto L_1011031a;
    }
    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    eax = ecx;
L_1011031f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t30 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    self->f_c = t30;
    if (((struct o_10109570_0 *)arg_0xc)->f_4 == 0)
    {
        ecx = t31;
        edx = t32;
        goto L_10110355;
    }
    eax = (uintptr_t)((struct o_10109570_0 *)arg_0xc)->f_4;
    edx = t32;
    if (((struct o_10109570_v0 *)eax)->f_4 == 0)
    {
        ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
        goto L_10110355;
    }
    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    *out_eax = ecx;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t33 = (uint32_t)(XI_AT(-28) fn_103128b2(ecx, out_ecx));
    }
    t34 = (uint32_t)(*out_edx);
    self->f_14 = t33;
    *out_edx = t34;
    return 0u;
L_101102f3:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_101102f8;
L_1011031a:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_1011031f;
L_10110355:;
    *out_eax = (uintptr_t)(&g_103d3c84);
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t35 = (uint32_t)(XI_AT(-28) fn_103128b2((uintptr_t)(&g_103d3c84), out_ecx));
    }
    t36 = (uint32_t)(*out_edx);
    self->f_14 = t35;
    *out_edx = t36;
    return 0u;
L_10110370:;
L_10110374:;
    *out_edx = edx;
    t37 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(&arg2->p_10), 0u, 0u, (*out_eax));
    t38 = (uint32_t)(*out_ecx);
    t39 = (uint32_t)(*out_edx);
    *out_edx = t39;
    t40 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)t38, (uint8_t)t37, (*out_edx), out_edx));
    t41 = (uint32_t)(*out_ecx);
    t42 = (uint32_t)(*out_edx);
    if (t40 == 0u)
    {
        edx = t42;
    }
    else
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        if (arg2->f_c == 0)
        {
            esi = 0u;
        }
        else
        {
            esi = (uintptr_t)arg2->f_c;
            esi = (uintptr_t)((struct o_10109570_v0 *)esi)->f_4;
        }
        if ((*((uint8_t *)esi)) == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
            goto L_101103c4;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)esi));
    L_101103aa:;
        *out_edx = edx;
        t43 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)ecx, (uint8_t)((uint32_t)eax), (*out_edx), out_edx));
        t44 = (uint32_t)(*out_ecx);
        t45 = (uint32_t)(*out_edx);
        if (t43 != 0u)
        {
            eax = t43;
            ecx = t44;
            edx = t45;
            goto L_101103c4;
        }
        eax = t43;
        ecx = t44;
        edx = t45;
        if (((struct o_10038520_v118 *)esi)->f_1 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10038520_v118 *)esi)->f_1;
            esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
            goto L_101103aa;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10038520_v118 *)esi)->f_1;
        esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
    L_101103c4:;
        if ((*((uint8_t *)esi)) == 0u)
        {
            edi = (uintptr_t)((uint8_t *)esi);
            goto L_101103e5;
        }
        edi = (uintptr_t)((uint8_t *)esi);
    L_101103cc:;
        *out_edx = edx;
        t46 = ((struct o_1010c590_v43 *)edi)->f_0;
        t47 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)t46, t46, (*out_edx), out_edx));
        t48 = (uint32_t)(*out_ecx);
        t49 = (uint32_t)(*out_edx);
        if (t47 == 0u)
        {
            ecx = t48;
            edx = t49;
            goto L_101103e5;
        }
        eax = t47;
        ecx = t48;
        edx = t49;
        if (((struct o_1010c590_v43 *)edi)->f_1 != 0u)
        {
            edi = (uintptr_t)(&((struct o_1010c590_v43 *)edi)->f_1);
            goto L_101103cc;
        }
        edi = (uintptr_t)(&((struct o_1010c590_v43 *)edi)->f_1);
    L_101103e5:;
        if (((struct o_1010c590_v43 *)edi)->f_0 == 0x40u)
        {
            t50 = ((struct o_1010c590_v43 *)edi)->f_1;
            *out_edx = t50;
            t51 = (uint32_t)(XI_AT(-28) fn_1031479c((void *)ecx, t50, (*out_edx), out_edx));
            t52 = (uint32_t)(*out_ecx);
            t53 = (uint32_t)(*out_edx);
            if (t51 == 0u)
            {
                edx = t53;
            }
            else
            {
                eax = t51;
                ecx = t52;
                edx = t53;
                edi = (uintptr_t)(&((struct o_1010c590_v43 *)edi)->f_1);
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    *out_ecx = (uint32_t)ecx;
                    t54 = (uint32_t)(XI_AT(-28) fn_103128b2((uintptr_t)((uint8_t *)esi), out_ecx));
                }
                t55 = (uint32_t)(*out_ecx);
                t56 = (uint32_t)(*out_edx);
                self->f_10 = t54;
                *out_edx = t56;
                {
                    *out_ecx = t55;
                    t57 = (uint32_t)(XI_AT(-32) fn_103128b2(edi, out_ecx));
                }
                t58 = (uint32_t)(*out_ecx);
                t59 = (uint32_t)(*out_edx);
                self->f_c = t57;
                if (arg2->f_14 == 0)
                {
                    ecx = t58;
                    edx = t59;
                    goto L_10110423;
                }
                eax = (uintptr_t)arg2->f_14;
                edx = t59;
                if (((struct o_10109570_v0 *)eax)->f_4 == 0)
                {
                    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
                    goto L_10110423;
                }
                ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
                eax = ecx;
            L_10110428:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    *out_ecx = ecx;
                    t60 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
                }
                t61 = (uint32_t)(*out_edx);
                self->f_14 = t60;
                edx = t61;
            }
        }
    }
L_10110434:;
    *out_edx = edx;
    return 0u;
L_10110423:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10110428;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtLink_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtLink_ParseLine((struct o_10110140_0 *)(uintptr_t)(a0), (struct o_101101f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
