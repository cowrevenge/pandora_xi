/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_draw_copyright_line_101d0b00.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "draw_string_right_101c9b50.h"
#include "format_copyright_line_101d0c40.h"
#include "free_ftol_10311c6c_10311c6c.h"

void MainFlow_draw_copyright_line(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d10;
    double d19;
    double d23;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-12)));
            t1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
            t2 = machine_edx;
            if ((uint8_t)t1 != 0u)
            {
                edx = t2;
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (8)) == 0u)
                {
                    if ((XI_GLOBAL(uint16_t, 0x10663178u)) != 0u)
                    {
                        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        *out_edx = edx;
                        t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        t4 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t3) + (3528)), &pnx_callee_eax), 0u);
                        t5 = machine_edx;
                        d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t4) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10337eb0u)));
                        xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
                        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        t7 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        t8 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t7) + (3528)), &pnx_callee_eax), 0u);
                        d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t8) + (12)) * (double)(XI_GLOBAL(uint32_t, 0x10337eb0u)));
                        xi_stf32(pnx_sp0 + (-12), (float)((float)d9));
                        d10 = (double)xi_ldf32(pnx_sp0 + (-8));
                        if (d10 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) goto L_101d0bab;
                        eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                        loc_c_f = d9;
                        if (!(loc_c_f < (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))) goto L_101d0bbb;
L_101d0bab: ;
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
                        loc_8 = 0x3f800000u;
L_101d0bbb: ;
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
                        t11 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_8));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
                        *out_eax = loc_8;
                        *out_edx = t11;
                        t12 = (XI_GLOBAL(uint16_t, 0x106218bau));
                        t13 = (XI_GLOBAL(uint16_t, 0x106218b6u));
                        t14 = (XI_GLOBAL(uint32_t, 0x106218b8u));
                        t15 = (XI_GLOBAL(uint32_t, 0x106218b4u));
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-36)));
                        t16 = (format_copyright_line(eax, 0u, t15, edx, 0u, &pnx_callee_eax), 0u);
                        t17 = machine_edx;
                        t18 = (uint32_t)(int16_t)(t12 - t13);
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
                        *out_ecx = t18;
                        d19 = xi_fr(pnx_fcw, (double)(int32_t)t18 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(uint32_t, 0x10329fd8u))));
                        xi_fpush(pnx_st, pnx_top, d19);
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
                        t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                        t21 = in_ecx;
                        t22 = (uint32_t)(int16_t)(t14 - t15);
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t22));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
                        *out_ecx = t21;
                        *out_edx = t22;
                        d23 = xi_fr(pnx_fcw, (double)(int32_t)t22 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu))));
                        xi_fpush(pnx_st, pnx_top, d23);
                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
                        t24 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                        t25 = in_ecx;
                        t26 = machine_edx;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
                        draw_string_right(0u, XI_CAST(unsigned char *, t25), t24, xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), 0x80808080u, 1u, xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), in_ebx, t25, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, t24, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                    }
                }
            }
        }
    }
    return;
}
