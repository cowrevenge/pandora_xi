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

uint32_t CTkItemData_create_icon(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, float arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150cu));
            d11 = (double)xi_as_f32(arg3);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
            if (d11 != (double)(XI_GLOBAL(float, 0x1032961cu)))
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(int16_t)arg2));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(int16_t)arg1));
                *out_eax = (uint32_t)(int16_t)arg2;
                *out_edx = (uint32_t)(int16_t)arg1;
                { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg6)); t14 = status_icon_draw(XI_CAST(unsigned char *, ecx), arg4, (uint32_t)(int16_t)arg2, in_fswx, (pnx_sp0_src - 0x2cu), (uint32_t)(int16_t)arg1, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx); }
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
                { pnx_callee_eax = (*out_eax); *out_edx = (uint32_t)(int16_t)arg2; t12 = CYyIcon_Draw(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x28u), arg4, arg6, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14ecu)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14ecu));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14ecu));
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u));
                    if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                    {
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x7cu));
                        *out_eax = eax;
                        *out_edx = edx;
                        t3 = Mem_AllocDefault(0x7cu, (*out_edx), (pnx_sp0_src - 0x1cu), out_ecx, out_edx);
                        t4 = (*out_edx);
                        if (t3 == 0u)
                        {
                            edx = t4;
                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150cu), (uint32_t)(0u));
                            eax = 0u;
                        }
                        else
                        {
                            eax = t3;
                            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14ecu))));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
                            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14e8u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
                            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u))));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u));
                            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u));
                            { xi_st32(pnx_sp0 + (-24), (uint32_t)(t5)); pnx_callee_eax = (*out_eax); t9 = CYyIcon_CYyIcon_ctor(0u, XI_CAST(struct CYyIcon *, eax), t7, t6, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            t10 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150cu), (uint32_t)(t9));
                            eax = t9;
                            edx = t10;
                        }
                    }
                }
            }
        }
        if ((int32_t)arg5 > 0)
        {
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u));
                if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0xffffu)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u)) != 0u)
                    {
                        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
                        if (1u >= xi_ld16(XI_PTR(unsigned char *, esi)))
                        {
                            eax = 1u < xi_ld16(XI_PTR(unsigned char *, esi));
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
                            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                            { xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x1036f9fcu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                            t16 = (*out_ecx);
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0x16u));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x1eu));
                            { xi_st32(pnx_sp0 + (-44), (uint32_t)(1u)); t17 = draw_string_right(0u, XI_CAST(unsigned char *, t16), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x40u), arg1 + 0x1eu, arg2 + 0x16u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            eax = t17;
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    return eax;
}
