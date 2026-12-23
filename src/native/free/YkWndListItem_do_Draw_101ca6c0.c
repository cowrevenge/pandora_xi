/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_do_Draw_101ca6c0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndListItem_do_Draw(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q22;
    int64_t q40;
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
    uint32_t t21;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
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
        eax = t1;
        edx = t2;
        loc_4 = t1;
        goto L_101ca6e2;
    }
    loc_4 = t1;
    return (uint32_t)(int16_t)arg1;
L_101ca6e2: ;
    if (arg5 & 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));
            *out_edx = (uint32_t)(int16_t)arg2;
            pnx_esp = pnx_sp0_src - 0x14u;
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t3 = (*out_edx);
            edx = t3;
        }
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
            if (!(arg5 & 1u))
            {
                esi = arg1;
            }
            else
            {
                if (xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
                    if ((uint8_t)eax < 0x17u)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint8_t)eax * 4u)) == 0u)
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, loc_4) + (0));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint8_t)eax * 4u));
                            t4 = (uint32_t)(int16_t)arg2 + 1u;
                            t5 = (uint32_t)(int16_t)arg1 + 4u;
                            *out_edx = t5;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, eax), t5, t4, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t6 = (*out_edx);
                            edx = t6;
                        }
                        q7 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (34)));
                        t8 = (uint32_t)((int32_t)cow_qhi(q7) >> 2u);
                        t9 = xi_divs(t8 + (t8 >> 0x1fu), 0xau);
                        t10 = xi_mods(t8 + (t8 >> 0x1fu), 0xau);
                        if (xi_ld32(XI_PTR(unsigned char *, t10 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) != 0u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, t10 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                            t11 = (uint32_t)(int16_t)arg2 + 1u;
                            t12 = (uint32_t)(int16_t)arg1 + 0x1bu;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t12, t11, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        }
                        t13 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (34)), 0xau);
                        t14 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (34)), 0xau);
                        if (xi_ld32(XI_PTR(unsigned char *, t14 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) == 0u)
                        {
                            eax = loc_4;
                            edx = t14;
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, t14 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                            t15 = (uint32_t)(int16_t)arg2 + 1u;
                            t16 = (uint32_t)(int16_t)arg1 + 0x22u;
                            *out_eax = t16;
                            *out_edx = t15;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            t17 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t16, t15, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t18 = (*out_edx);
                            eax = t17;
                            edx = t18;
                        }
                    }
                }
                if (xi_ld8(XI_PTR(unsigned char *, arg3) + (33)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (33));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (33));
                    if ((uint8_t)eax < 0x17u)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint8_t)eax * 4u)) == 0u)
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, loc_4) + (0));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint8_t)eax * 4u));
                            t19 = (uint32_t)(int16_t)arg2 + 1u;
                            t20 = (uint32_t)(int16_t)arg1 + 0x2du;
                            *out_edx = t20;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, eax), t20, t19, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t21 = (*out_edx);
                            edx = t21;
                        }
                        q22 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (35)));
                        t23 = (uint32_t)((int32_t)cow_qhi(q22) >> 2u);
                        t24 = xi_divs(t23 + (t23 >> 0x1fu), 0xau);
                        t25 = xi_mods(t23 + (t23 >> 0x1fu), 0xau);
                        if (xi_ld32(XI_PTR(unsigned char *, t25 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) != 0u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, t25 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                            t26 = (uint32_t)(int16_t)arg2 + 1u;
                            t27 = (uint32_t)(int16_t)arg1 + 0x44u;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t27, t26, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        }
                        t28 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (35)), 0xau);
                        t29 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (35)), 0xau);
                        if (xi_ld32(XI_PTR(unsigned char *, t29 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) == 0u)
                        {
                            eax = loc_4;
                            edx = t29;
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, t29 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                            t30 = (uint32_t)(int16_t)arg2 + 1u;
                            t31 = (uint32_t)(int16_t)arg1 + 0x4bu;
                            *out_eax = t31;
                            *out_edx = t30;
                            pnx_esp = pnx_sp0_src - 0x14u;
                            t32 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t31, t30, 0x3f800000u, 0x3f800000u, arg4, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t33 = (*out_edx);
                            eax = t32;
                            edx = t33;
                        }
                    }
                }
                esi = arg1 + 0x55u;
            }
            if ((arg5 & 2u) != 0u)
            {
                if (xi_ld8(XI_PTR(unsigned char *, arg3) + (29)) >= 9u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
                    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) != 0x17u)
                    {
                        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (33)) != 0x17u)
                        {
                            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1037d36fu + (uint8_t)eax)) * 4u + 0xa0u)) == 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, loc_4) + (0));
                                edx = loc_4;
                            }
                            else
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1037d36fu + (uint8_t)eax)) * 4u + 0xa0u));
                                t34 = (uint32_t)(int16_t)arg2 + 1u;
                                *out_eax = (uint32_t)(int16_t)esi;
                                *out_edx = t34;
                                pnx_esp = pnx_sp0_src - 0x14u;
                                t35 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)esi, t34, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                t36 = (*out_edx);
                                eax = t35;
                                edx = t36;
                            }
                        }
                    }
                }
                esi = esi + 0x12u;
            }
            if ((arg5 & 4u) != 0u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) * 4u + 0x6cu)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, loc_4) + (0));
                    edx = loc_4;
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) * 4u + 0x6cu));
                    t37 = (uint32_t)(int16_t)arg2 + 1u;
                    *out_eax = (uint32_t)(int16_t)esi;
                    *out_edx = t37;
                    pnx_esp = pnx_sp0_src - 0x14u;
                    t38 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)esi, t37, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t39 = (*out_edx);
                    eax = t38;
                    edx = t39;
                }
                esi = esi + 0xcu;
            }
            if ((arg5 & 8u) != 0u)
            {
                if (xi_ld8(XI_PTR(unsigned char *, arg3) + (30)) == 0u)
                {
                    xi_st8(XI_PTR(unsigned char *, arg3) + (30), (uint8_t)(1u));
                }
                q40 = (int64_t)cow_muls(0x66666667u, xi_ld8(XI_PTR(unsigned char *, arg3) + (30)));
                t41 = (uint32_t)((int32_t)cow_qhi(q40) >> 2u);
                if (t41 + (t41 >> 0x1fu) != 0u)
                {
                    edx = t41 + (t41 >> 0x1fu);
                    if (xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                        t42 = (uint32_t)(int16_t)arg2 + 3u;
                        pnx_esp = pnx_sp0_src - 0x14u;
                        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)esi, t42, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    }
                }
                t43 = xi_divs(xi_ld8(XI_PTR(unsigned char *, arg3) + (30)), 0xau);
                t44 = xi_mods(xi_ld8(XI_PTR(unsigned char *, arg3) + (30)), 0xau);
                if (xi_ld32(XI_PTR(unsigned char *, t44 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, t44 * 4u + xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x78u));
                    t45 = (uint32_t)(int16_t)arg2 + 3u;
                    t46 = (uint32_t)(int16_t)esi + 6u;
                    pnx_esp = pnx_sp0_src - 0x14u;
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t46, t45, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                }
                esi = esi + 0x12u;
            }
        }
    }
    return (uint32_t)(int16_t)esi;
    return eax;
}
