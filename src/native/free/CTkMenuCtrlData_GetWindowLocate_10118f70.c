/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_GetWindowLocate(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d10;
    double d14;
    double d18;
    double d4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld8(self + (153)) == 0u) goto L_10119008;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = (uint32_t)(int16_t)xi_ld16(self + (58));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = in_edx;
    t8 = arg_0x4;
    xi_st16(XI_PTR(unsigned char *, t8) + (0), (uint16_t)((uint16_t)t5));
    t9 = (uint32_t)(int16_t)xi_ld16(self + (60));
    arg_0x4 = (uint32_t)(t9);
    *out_edx = t7;
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t12 = in_edx;
    xi_st16(XI_PTR(unsigned char *, t8) + (2), (uint16_t)((uint16_t)t11));
    t13 = (uint32_t)(int16_t)xi_ld16(self + (62));
    arg_0x4 = (uint32_t)(t13);
    *out_ecx = t13;
    d14 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = in_ecx;
    xi_st16(XI_PTR(unsigned char *, t8) + (4), (uint16_t)((uint16_t)t15));
    t17 = (uint32_t)(int16_t)xi_ld16(self + (58));
    arg_0x4 = (uint32_t)(t17);
    *out_edx = t17;
    d18 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t20 = in_edx;
    xi_st16(XI_PTR(unsigned char *, t8) + (6), (uint16_t)((uint16_t)t19));
    *out_edx = t20;
    return;
L_10119008: ;
    t21 = xi_ld32(self + (58));
    t22 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t22) + (0), (uint32_t)(t21));
    t23 = xi_ld32(self + (62));
    xi_st32(XI_PTR(unsigned char *, t22) + (4), (uint32_t)(t23));
    *out_edx = t23;
    return;
}
