/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101caa10 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_step_Draw_101caa10.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
uint32_t YkWndListItem_DrawColor_step_Draw(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_101caa10_3 *arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t *ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q21;
    int64_t q36;
    int64_t q7;
    uintptr_t *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (get_font_by_index(3u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        ebx = t1;
        goto L_101caa2e;
    }
    return (uint32_t)((int16_t)arg1);
L_101caa2e:;
    if (((struct o_n18438 *)(*ebx))->f_b4_4 != 0u)
    {
        ecx = ((struct o_n18438 *)(*ebx))->f_b4_4;
        *out_edx = (uint32_t)((int16_t)arg2);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-40) YmMenuShape_Draw(0u, ecx, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        edx = t3;
    }
    if ((arg3->f_0 & 0x40u) == 0u)
    {
        esi = arg1;
    }
    else
    {
        if ((((uint32_t)arg3->f_30 >> 8u) & 0x40u) != 0u)
        {
            esi = arg1;
        }
        else
        {
            eax = arg3->f_30;
            if (arg3->f_20 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_20;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_20;
                if (((uint8_t)eax) < 0x17u)
                {
                    if (((struct o_n18438 *)(*ebx))->a_0[(uint8_t)eax] != 0u)
                    {
                        eax = ((struct o_n18438 *)(*ebx))->a_0[(uint8_t)eax];
                        t4 = ((uint32_t)((int16_t)arg2)) + 1u;
                        t5 = ((uint32_t)((int16_t)arg1)) + 0x11u;
                        *out_edx = t5;
                        {
                            pnx_callee_eax = (*out_eax);
                            YmMenuShape_ExtraDraw(-52, 0x0u, eax, 0x3f800000u, arg4, 0u, 0u, t5, t4, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t6 = (*out_edx);
                        edx = t6;
                    }
                    if (!(arg3->f_25 & 1u))
                    {
                        goto L_101cab3b;
                    }
                    q7 = (int64_t)cow_muls(0x66666667u, arg3->f_24);
                    t8 = (uint32_t)(((int32_t)cow_qhi(q7)) >> 2u);
                    t9 = xi_divs(t8 + (t8 >> 0x1fu), 0xau);
                    t10 = xi_mods(t8 + (t8 >> 0x1fu), 0xau);
                    if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t10] != 0u)
                    {
                        ecx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t10];
                        t11 = ((uint32_t)((int16_t)arg2)) + 1u;
                        t12 = ((uint32_t)((int16_t)arg1)) + 0x28u;
                        {
                            pnx_callee_eax = (*out_eax);
                            YmMenuShape_ExtraDraw(-52, 0x0u, ecx, 0x3f800000u, arg4, 0u, 0u, t12, t11, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                    }
                    t13 = xi_divs(arg3->f_24, 0xau);
                    t14 = xi_mods(arg3->f_24, 0xau);
                    if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t14] == 0u)
                    {
                        eax = *ebx;
                        edx = t14;
                        goto L_101cab6d;
                    }
                    ecx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t14];
                    edx = ((uint32_t)((int16_t)arg1)) + 0x2fu;
                L_101cab58:;
                    t15 = ((uint32_t)((int16_t)arg2)) + 1u;
                    *out_eax = t15;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t16 = YmMenuShape_ExtraDraw(-52, 0x0u, ecx, 0x3f800000u, arg4, 0u, 0u, edx, t15, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    }
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                }
            }
        L_101cab6d:;
            if (arg3->f_21 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_21;
                if (((uint8_t)((uint32_t)eax)) < 0x17u)
                {
                    if (((struct o_n18438 *)(*ebx))->a_0[(uint8_t)((uint32_t)eax)] != 0u)
                    {
                        eax = ((struct o_n18438 *)(*ebx))->a_0[(uint8_t)((uint32_t)eax)];
                        t18 = ((uint32_t)((int16_t)arg2)) + 1u;
                        t19 = ((uint32_t)((int16_t)arg1)) + 0x3bu;
                        *out_edx = t19;
                        {
                            pnx_callee_eax = (*out_eax);
                            YmMenuShape_ExtraDraw(-52, 0x0u, eax, 0x3f800000u, arg4, 0u, 0u, t19, t18, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t20 = (*out_edx);
                        edx = t20;
                    }
                    q21 = (int64_t)cow_muls(0x66666667u, arg3->f_23);
                    t22 = (uint32_t)(((int32_t)cow_qhi(q21)) >> 2u);
                    t23 = xi_divs(t22 + (t22 >> 0x1fu), 0xau);
                    t24 = xi_mods(t22 + (t22 >> 0x1fu), 0xau);
                    if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t24] != 0u)
                    {
                        ecx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t24];
                        t25 = ((uint32_t)((int16_t)arg2)) + 1u;
                        t26 = ((uint32_t)((int16_t)arg1)) + 0x52u;
                        {
                            pnx_callee_eax = (*out_eax);
                            YmMenuShape_ExtraDraw(-52, 0x0u, ecx, 0x3f800000u, arg4, 0u, 0u, t26, t25, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                    }
                    t27 = xi_divs(arg3->f_23, 0xau);
                    t28 = xi_mods(arg3->f_23, 0xau);
                    if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t28] == 0u)
                    {
                        edx = t28;
                    }
                    else
                    {
                        ecx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t28];
                        t29 = ((uint32_t)((int16_t)arg2)) + 1u;
                        t30 = ((uint32_t)((int16_t)arg1)) + 0x59u;
                        *out_edx = t30;
                        {
                            pnx_callee_eax = (*out_eax);
                            YmMenuShape_ExtraDraw(-52, 0x0u, ecx, 0x3f800000u, arg4, 0u, 0u, t30, t29, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t31 = (*out_edx);
                        edx = t31;
                    }
                }
            }
            if (((struct o_n18438 *)(*ebx))->a_6c[arg3->f_1c] == 0u)
            {
                eax = arg3->f_1c;
            }
            else
            {
                ecx = ((struct o_n18438 *)(*ebx))->a_6c[arg3->f_1c];
                t32 = ((uint32_t)((int16_t)arg2)) + 1u;
                t33 = (uint32_t)((int16_t)((uint32_t)arg1 + 0x67u));
                *out_eax = t33;
                *out_edx = t32;
                {
                    pnx_callee_eax = (*out_eax);
                    t34 = (XI_AT(-40) YmMenuShape_Draw(0u, ecx, 0u, t33, t32, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
            }
            if (arg3->f_1e == 0u)
            {
                arg3->f_1e = (uint8_t)1u;
            }
            q36 = (int64_t)cow_muls(0x66666667u, arg3->f_1e);
            t37 = (uint32_t)(((int32_t)cow_qhi(q36)) >> 2u);
            if ((t37 + (t37 >> 0x1fu)) != 0u)
            {
                edx = t37 + (t37 >> 0x1fu);
                if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)((uint32_t)edx)] != 0u)
                {
                    ecx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)((uint32_t)edx)];
                    t38 = ((uint32_t)((int16_t)arg2)) + 3u;
                    t39 = (uint32_t)((int16_t)((uint32_t)arg1 + 0x73u));
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-40) YmMenuShape_Draw(0u, ecx, 0u, t39, t38, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                }
            }
            t40 = xi_divs(arg3->f_1e, 0xau);
            t41 = xi_mods(arg3->f_1e, 0xau);
            if (((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t41] != 0u)
            {
                edx = ((struct o_n18438 *)(*ebx))->a_78_4[(int32_t)t41];
                t42 = ((uint32_t)((int16_t)arg2)) + 3u;
                t43 = ((uint32_t)((int16_t)((uint32_t)arg1 + 0x73u))) + 6u;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-40) YmMenuShape_Draw(0u, edx, 0u, t43, t42, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
            esi = (uint32_t)arg1 + 0x85u;
        }
    }
    return (uint32_t)((int16_t)esi);
L_101cab3b:;
    if (((struct o_n18438 *)(*ebx))->f_b8_4 == 0u)
    {
        eax = *ebx;
        goto L_101cab6d;
    }
    ecx = ((struct o_n18438 *)(*ebx))->f_b8_4;
    edx = ((uint32_t)((int16_t)arg1)) + 0x28u;
    goto L_101cab58;
    return 0u;
}

#undef YmMenuShape_ExtraDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_step_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) YkWndListItem_DrawColor_step_Draw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101caa10_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
