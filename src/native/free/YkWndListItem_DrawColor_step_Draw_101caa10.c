/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101caa10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_DrawColor_step_Draw_101caa10.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndListItem_DrawColor_step_Draw(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q21;
    int64_t q36;
    int64_t q7;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(3u, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        ebx = t1;
        goto L_101caa2e;
    }
    return (uint32_t)(int16_t)arg1;
L_101caa2e: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (180)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (180));
        *out_edx = (uint32_t)(int16_t)arg2;
        pnx_esp = pnx_sp0_src - 0x10u;
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 0x40u) == 0u)
    {
        esi = arg1;
    }
    else
    {
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 0x40u) != 0u)
        {
            esi = arg1;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (48));
            if (xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
                if ((uint8_t)eax < 0x17u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + (uint8_t)eax * 4u)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + (uint8_t)eax * 4u));
                        t4 = (uint32_t)(int16_t)arg2 + 1u;
                        t5 = (uint32_t)(int16_t)arg1 + 0x11u;
                        *out_edx = t5;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, eax), t5, t4, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t6 = (*out_edx);
                        edx = t6;
                    }
                    if (!(xi_ld8(XI_PTR(unsigned char *, arg3) + (37)) & 1u)) goto L_101cab3b;
                    q7 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (36)));
                    t8 = (uint32_t)((int32_t)cow_qhi(q7) >> 2u);
                    t9 = xi_divs(t8 + (t8 >> 0x1fu), 0xau);
                    t10 = xi_mods(t8 + (t8 >> 0x1fu), 0xau);
                    if (xi_ld32(XI_PTR(unsigned char *, t10 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, t10 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                        t11 = (uint32_t)(int16_t)arg2 + 1u;
                        t12 = (uint32_t)(int16_t)arg1 + 0x28u;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t12, t11, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    }
                    t13 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (36)), 0xau);
                    t14 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (36)), 0xau);
                    if (xi_ld32(XI_PTR(unsigned char *, t14 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                        edx = t14;
                        goto L_101cab6d;
                    }
                    ecx = xi_ld32(XI_PTR(unsigned char *, t14 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                    edx = (uint32_t)(int16_t)arg1 + 0x2fu;
L_101cab58: ;
                    t15 = (uint32_t)(int16_t)arg2 + 1u;
                    *out_eax = t15;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t16 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), edx, t15, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                }
            }
L_101cab6d: ;
            if (xi_ld8(XI_PTR(unsigned char *, arg3) + (33)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (33));
                if ((uint8_t)eax < 0x17u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + (uint8_t)eax * 4u)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + (uint8_t)eax * 4u));
                        t18 = (uint32_t)(int16_t)arg2 + 1u;
                        t19 = (uint32_t)(int16_t)arg1 + 0x3bu;
                        *out_edx = t19;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, eax), t19, t18, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t20 = (*out_edx);
                        edx = t20;
                    }
                    q21 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (35)));
                    t22 = (uint32_t)((int32_t)cow_qhi(q21) >> 2u);
                    t23 = xi_divs(t22 + (t22 >> 0x1fu), 0xau);
                    t24 = xi_mods(t22 + (t22 >> 0x1fu), 0xau);
                    if (xi_ld32(XI_PTR(unsigned char *, t24 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, t24 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                        t25 = (uint32_t)(int16_t)arg2 + 1u;
                        t26 = (uint32_t)(int16_t)arg1 + 0x52u;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t26, t25, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    }
                    t27 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (35)), 0xau);
                    t28 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (35)), 0xau);
                    if (xi_ld32(XI_PTR(unsigned char *, t28 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) == 0u)
                    {
                        edx = t28;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, t28 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                        t29 = (uint32_t)(int16_t)arg2 + 1u;
                        t30 = (uint32_t)(int16_t)arg1 + 0x59u;
                        *out_edx = t30;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t30, t29, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t31 = (*out_edx);
                        edx = t31;
                    }
                }
            }
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) * 4u + 0x6cu)) == 0u)
            {
                eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) * 4u + 0x6cu));
                t32 = (uint32_t)(int16_t)arg2 + 1u;
                t33 = (uint32_t)(int16_t)(arg1 + 0x67u);
                *out_eax = t33;
                *out_edx = t32;
                pnx_esp = pnx_sp0_src - 0x10u;
                t34 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t33, t32, 0x80808080u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
            }
            if (xi_ld8(XI_PTR(unsigned char *, arg3) + (30)) == 0u)
            {
                xi_st8(XI_PTR(unsigned char *, arg3) + (30), (uint8_t)(1u));
            }
            q36 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (30)));
            t37 = (uint32_t)((int32_t)cow_qhi(q36) >> 2u);
            if (t37 + (t37 >> 0x1fu) != 0u)
            {
                edx = t37 + (t37 >> 0x1fu);
                if (xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                    t38 = (uint32_t)(int16_t)arg2 + 3u;
                    t39 = (uint32_t)(int16_t)(arg1 + 0x73u);
                    pnx_esp = pnx_sp0_src - 0x10u;
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t39, t38, 0x80808080u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                }
            }
            t40 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (30)), 0xau);
            t41 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (30)), 0xau);
            if (xi_ld32(XI_PTR(unsigned char *, t41 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u)) != 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, t41 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x78u));
                t42 = (uint32_t)(int16_t)arg2 + 3u;
                t43 = (uint32_t)(int16_t)(arg1 + 0x73u) + 6u;
                pnx_esp = pnx_sp0_src - 0x10u;
                (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, edx), t43, t42, 0x80808080u, 0u, 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            }
            esi = arg1 + 0x85u;
        }
    }
    return (uint32_t)(int16_t)esi;
L_101cab3b: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (184)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_101cab6d;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (184));
    edx = (uint32_t)(int16_t)arg1 + 0x28u;
    goto L_101cab58;
    return eax;
}
