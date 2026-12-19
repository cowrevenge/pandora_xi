/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_create_icon_1015b580.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "CYyIcon_Draw_10026990.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "status_icon_draw_10026ad0.h"

void CTkItemData_create_icon(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, float arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(TargetMenu_IsCachedPtrMatch((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (xi_ld32(self + (5388)) != 0u)
        {
            ecx = xi_ld32(self + (5388));
            d11 = (double)arg_0xc;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
            if (d11 != (double)(XI_GLOBAL(float, 0x1032961cu)))
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(int16_t)arg2));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(int16_t)arg1));
                *out_eax = (uint32_t)(int16_t)arg2;
                *out_edx = (uint32_t)(int16_t)arg1;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t14 = (status_icon_draw(XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg3, arg4, arg6, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
            else
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)arg2));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(int16_t)arg1));
                *out_ebx = arg2;
                *out_eax = (uint32_t)(int16_t)arg1;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t12 = (CYyIcon_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg4, arg6, esi, in_ebx, in_edi, esi, arg4, arg6, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
        else
        {
            if (xi_ld32(self + (5356)) == 0u)
            {
                eax = xi_ld32(self + (5356));
            }
            else
            {
                eax = xi_ld32(self + (5356));
                if (xi_ld32(self + (5304)) != 0u)
                {
                    ecx = xi_ld32(self + (5304));
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                    {
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x7cu));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                        t3 = Mem_AllocDefault(0x7cu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t4 = (*out_edx);
                        if (t3 == 0u)
                        {
                            edx = t4;
                            xi_st32(self + (5388), (uint32_t)(0u));
                            eax = 0u;
                        }
                        else
                        {
                            eax = t3;
                            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (5356))) + (0));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
                            t6 = xi_ld32(self + (5352));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
                            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (5304))) + (0));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
                            *out_edx = xi_ld32(self + (5304));
                            t8 = xi_ld32(self + (5304));
                            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                            t9 = CYyIcon_CYyIcon_ctor(eax, XI_CAST(struct CYyIcon *, t7), t6, t5, eax, 0u, eax, in_edi, edx, esi, in_zf, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t10 = (*out_edx);
                            xi_st32(self + (5388), (uint32_t)(t9));
                            eax = t9;
                            edx = t10;
                        }
                    }
                }
            }
        }
        if ((int32_t)arg5 > 0)
        {
            if (xi_ld32(self + (5304)) == 0u)
            {
                eax = xi_ld32(self + (5304));
            }
            else
            {
                eax = xi_ld32(self + (5304));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0xffffu)
                {
                    if (xi_ld32(self + (5312)) != 0u)
                    {
                        esi = xi_ld32(self + (5312));
                        if (1u >= xi_ld16(XI_PTR(unsigned char *, esi) + (0)))
                        {
                            eax = 1u < xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                        }
                        else
                        {
                            if ((int32_t)arg5 <= 99)
                            {
                                ecx = arg5;
                            }
                            else
                            {
                                ecx = 0x63u;
                            }
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036f9fcu));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
                            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x1036f9fcu, ecx, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t16 = (*out_ecx);
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0x16u));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x1eu));
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
                            t17 = draw_string_right(0u, XI_CAST(unsigned char *, t16), arg1 + 0x1eu, arg2 + 0x16u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t16, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, esi, arg1 + 0x1eu, arg2 + 0x16u, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            eax = t17;
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    return;
}
