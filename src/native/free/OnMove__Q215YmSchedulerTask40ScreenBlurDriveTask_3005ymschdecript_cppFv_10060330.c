/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060330.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d12;
    double d13;
    double d18;
    double d23;
    double d27;
    double d3;
    double d32;
    double d6;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (52), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_10060384;
    }
    x0 = d1;
    t4 = xi_ld32(self + (60));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (812), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    d6 = (double)xi_ldf32(self + (76));
    xi_stf32(XI_PTR(unsigned char *, t5) + (816), (uint32_t)((float)d6));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t5;
    t7 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t9 = in_edx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_10060384: ;
    t10 = (uint32_t)(int16_t)xi_ld16(self + (64));
    t11 = xi_ld8(self + (62));
    *out_edx = t11;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 * xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56)))) + (double)(int32_t)t11);
    d13 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56)));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t15 = in_edx;
    t16 = (uint32_t)(int16_t)xi_ld16(self + (66));
    t17 = xi_ld8(self + (61));
    *out_ecx = t17;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t16 * d13) + (double)(int32_t)t17);
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t20 = in_ecx;
    t21 = (uint32_t)(int16_t)xi_ld16(self + (68));
    t22 = xi_ld8(self + (60));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t21 * d13) + (double)(int32_t)t22);
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t25 = (uint32_t)(int16_t)xi_ld16(self + (70));
    t26 = xi_ld8(self + (63));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t25 * d13) + (double)(int32_t)t26);
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t29 = ((t14 << 0x10u | (uint8_t)t19 << 8u | (uint8_t)t24) & 0xffffffu) | (uint8_t)t28 << 0x18u;
    t30 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    xi_st32(XI_PTR(unsigned char *, t30) + (812), (uint32_t)(t29));
    t31 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)xi_ldf32(self + (72))) * d13) + (double)xi_ldf32(self + (72)));
    xi_stf32(XI_PTR(unsigned char *, t31) + (816), (uint32_t)((float)d32));
    *out_edx = t31;
    return t30 & 0xffffff00u;
    return eax;
}
