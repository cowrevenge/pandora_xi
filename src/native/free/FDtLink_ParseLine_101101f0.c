/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101101f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtLink_ParseLine_101101f0.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031479c_1031479c.h"

uint32_t FDtLink_ParseLine(unsigned char *self, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0xc < 3u)
    {
        edx = in_edx;
        goto L_10110434;
    }
    edi = (in_edi & 0xffff0000u) | arg_0xc;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf78u, 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10110242;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036a198u, 0u);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_10110242;
    }
    edx = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf70u, 0u);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t6;
        goto L_10110434;
    }
    edx = t6;
L_10110242: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf78u, 0u);
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        edx = t8;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t9 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036a198u, 0u);
        t10 = (*out_edx);
        eax = -(t9 != 0u) & 2u;
        edx = t10;
    }
    else
    {
        edx = t8;
        eax = 1u;
    }
    xi_st32(self + (8), (uint32_t)(eax));
    if ((uint16_t)edi < 4u) goto L_10110374;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg2 + 8u), 0u, 0u, eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = fn_1031479c(XI_CAST(unsigned char *, t12), (uint8_t)t11, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        edx = t15;
        goto L_10110374;
    }
    edx = t15;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg2 + 0x10u), 0u, 0u, eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = fn_1031479c(XI_CAST(unsigned char *, t17), (uint8_t)t16, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        edx = t20;
        goto L_10110370;
    }
    edx = t20;
    arg_0xc = (uint32_t)(arg2 + 0x18u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t21 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg2 + 0x18u), 0u, 0u, eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = fn_1031479c(XI_CAST(unsigned char *, t22), (uint8_t)t21, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0u)
    {
        edx = t26;
        goto L_10110370;
    }
    ecx = t25;
    edx = t26;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u) goto L_101102f3;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_101102f3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_101102f8: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t27 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(self + (16), (uint32_t)(t27));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_1011031a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    edx = t29;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1011031a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_1011031f: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t30));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4)) == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_10110355;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4));
    edx = t32;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10110355;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_eax = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t33 = (fn_103128b2(ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t34 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t33));
    *out_edx = t34;
    return 0u;
L_101102f3: ;
    eax = 0x103d3c84u;
    goto L_101102f8;
L_1011031a: ;
    eax = 0x103d3c84u;
    goto L_1011031f;
L_10110355: ;
    *out_eax = 0x103d3c84u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t35 = (fn_103128b2(0x103d3c84u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t36 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t35));
    *out_edx = t36;
    return 0u;
L_10110370: ;
L_10110374: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t37 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg2 + 0x10u), 0u, 0u, eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = fn_1031479c(XI_CAST(unsigned char *, t38), (uint8_t)t37, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 == 0u)
    {
        edx = t42;
    }
    else
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u)
        {
            esi = 0u;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_101103c4;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
L_101103aa: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t43 = fn_1031479c(XI_CAST(unsigned char *, ecx), (uint8_t)eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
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
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            goto L_101103aa;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
L_101103c4: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            edi = esi;
            goto L_101103e5;
        }
        edi = esi;
L_101103cc: ;
        *out_edx = edx;
        t46 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x14u;
        t47 = fn_1031479c(XI_CAST(unsigned char *, t46), t46, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0u)
        {
            ecx = t48;
            edx = t49;
            goto L_101103e5;
        }
        eax = t47;
        ecx = t48;
        edx = t49;
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) != 0u)
        {
            edi = edi + 1u;
            goto L_101103cc;
        }
        edi = edi + 1u;
L_101103e5: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x40u)
        {
            t50 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
            *out_edx = t50;
            pnx_esp = pnx_sp0_src - 0x14u;
            t51 = fn_1031479c(XI_CAST(unsigned char *, ecx), t50, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t52 = (*out_ecx);
            t53 = (*out_edx);
            if (t51 == 0u)
            {
                edx = t53;
            }
            else
            {
                eax = t51;
                ecx = t52;
                edx = t53;
                edi = edi + 1u;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x14u;
                t54 = (fn_103128b2(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t55 = (*out_ecx);
                t56 = (*out_edx);
                xi_st32(self + (16), (uint32_t)(t54));
                *out_edx = t56;
                pnx_esp = pnx_sp0_src - 0x14u;
                t57 = (fn_103128b2(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t58 = (*out_ecx);
                t59 = (*out_edx);
                xi_st32(self + (12), (uint32_t)(t57));
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
                {
                    ecx = t58;
                    edx = t59;
                    goto L_10110423;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
                edx = t59;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    goto L_10110423;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                eax = ecx;
L_10110428: ;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
                t60 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t61 = (*out_edx);
                xi_st32(self + (20), (uint32_t)(t60));
                edx = t61;
            }
        }
    }
L_10110434: ;
    *out_edx = edx;
    return 0u;
L_10110423: ;
    eax = 0x103d3c84u;
    goto L_10110428;
    return eax;
}
