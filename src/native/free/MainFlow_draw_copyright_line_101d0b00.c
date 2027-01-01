/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_draw_copyright_line_101d0b00.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "draw_string_right_101c9b50.h"
#include "format_copyright_line_101d0c40.h"
#include "free_ftol_10311c6c_10311c6c.h"

void MainFlow_draw_copyright_line(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) == 0x60u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
            *out_edx = in_edx;
            { pnx_callee_eax = eax; t1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
            t2 = (*out_edx);
            if ((uint8_t)t1 != 0u)
            {
                edx = t2;
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u)) == 0u)
                {
                    if ((XI_GLOBAL(uint16_t, 0x10663178u)) != 0u)
                    {
                        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        *out_edx = edx;
                        t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        t4 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t3 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                        t5 = (*out_edx);
                        d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t4 + 8u)) * (double)(XI_GLOBAL(float, 0x10337eb0u)));
                        xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
                        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        t7 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                        t8 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t7 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                        d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t8 + 0xcu)) * (double)(XI_GLOBAL(float, 0x10337eb0u)));
                        xi_stf32(pnx_sp0 + (-12), (float)((float)d9));
                        d10 = (double)xi_ldf32(pnx_sp0 + (-8));
                        if (d10 < (double)(XI_GLOBAL(float, 0x1032961cu))) goto L_101d0bab;
                        eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                        loc_c_f = d9;
                        if (!(loc_c_f < (double)(XI_GLOBAL(float, 0x1032961cu)))) goto L_101d0bbb;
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
                        { pnx_callee_eax = (*out_eax); *out_ecx = t15; t16 = (format_copyright_line(reg_ebp, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                        t17 = (*out_edx);
                        t18 = (uint32_t)(int16_t)(t12 - t13);
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
                        *out_ecx = t18;
                        d19 = xi_fr(pnx_fcw, (double)(int32_t)t18 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(float, 0x10329fd8u))));
                        xi_fpush(pnx_st, pnx_top, d19);
                        t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t21 = (*out_ecx);
                        t22 = (uint32_t)(int16_t)(t14 - t15);
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t22));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
                        *out_ecx = t21;
                        *out_edx = t22;
                        d23 = xi_fr(pnx_fcw, (double)(int32_t)t22 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x1032a1acu))));
                        xi_fpush(pnx_st, pnx_top, d23);
                        t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t25 = (*out_ecx);
                        t26 = (*out_edx);
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
                        { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t25), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-40)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), t24, xi_ld32(pnx_sp0 + (-44)), 0x80808080u, xi_as_f32(xi_ld32(pnx_sp0 + (-28))), xi_ld32(pnx_sp0 + (-24)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    }
                }
            }
        }
    }
    return;
}
