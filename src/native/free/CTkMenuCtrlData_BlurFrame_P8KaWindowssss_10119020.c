/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_BlurFrame_P8KaWindowssss(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d10;
    double d12;
    double d16;
    double d20;
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (153)) == 0u) goto L_101190ce;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0));
    t4 = arg_0x4;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-8)));
    arg_0x4 = (uint32_t)(t3);
    *out_ecx = t2;
    *out_edx = t3;
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = in_edx;
    d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_st16(self + (58), (uint16_t)((uint16_t)t7));
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (2));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
    arg_0x4 = xi_as_u32((float)((float)d10));
    *out_edx = t9;
    d12 = xi_fr(pnx_fcw, (double)(int32_t)t11 * (double)xi_as_f32(arg_0x4));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t14 = in_edx;
    xi_st16(self + (60), (uint16_t)((uint16_t)t13));
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
    *out_ecx = t15;
    d16 = xi_fr(pnx_fcw, (double)(int32_t)t15 * d5);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t18 = in_ecx;
    xi_st16(self + (62), (uint16_t)((uint16_t)t17));
    t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (6));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t19));
    d20 = xi_fr(pnx_fcw, (double)(int32_t)t19 * (double)xi_as_f32(arg_0x4));
    xi_fpush(pnx_st, pnx_top, d20);
    t21 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st16(self + (64), (uint16_t)((uint16_t)t21));
    return;
L_101190ce: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t23 = arg_0x4;
    xi_st32(self + (58), (uint32_t)(t22));
    t24 = xi_ld32(XI_PTR(unsigned char *, t23) + (4));
    xi_st32(self + (62), (uint32_t)(t24));
    return;
}
