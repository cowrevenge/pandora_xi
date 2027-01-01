/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ead0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "isShortcutAssined_1019ed70.h"

uint32_t CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d1;
    double d12;
    double d13;
    double d16;
    double d19;
    double d20;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    if (d1 < (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1019eba4;
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) == 1u) goto L_1019eba4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(int16_t)t6));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)t6 + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, d8 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(cow_f2bits(d8)));
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_edx);
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    d13 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t10));
    if (!(d12 < d13))
    {
        ecx = t10;
        edx = t11;
        goto L_1019eb73;
    }
    eax = (t10 & 0xffff0000u) | (uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx);
    ecx = t10;
    if ((int32_t)ecx < 14) goto L_1019eba4;
L_1019eb3b: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - 0xeu;
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * (double)(XI_GLOBAL(float, 0x10337190u))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t15));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d16));
    { pnx_callee_eax = eax; t17 = (isShortcutAssined(t14, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t17));
    if (t17 == 0u) goto L_1019eba0;
    eax = t17;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) >= 14) goto L_1019eb3b;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return 1u;
L_1019eb73: ;
    if ((int32_t)ecx < 14) goto L_1019eba4;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * (double)(XI_GLOBAL(float, 0x10337190u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(ecx - 0xeu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d19);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d20));
    { pnx_callee_eax = t18; t21 = (isShortcutAssined(t18, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t21));
    if (t21 != 0u) goto L_1019eba4;
L_1019eba0: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint8_t)(1u));
L_1019eba4: ;
    return 1u;
}
