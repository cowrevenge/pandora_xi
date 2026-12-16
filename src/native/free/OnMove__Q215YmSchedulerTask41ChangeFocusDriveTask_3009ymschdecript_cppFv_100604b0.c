/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100604b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_100604b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d13;
    double d14;
    double d17;
    double d20;
    double d23;
    double d4;
    uint32_t ecx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t3 = xi_ld32(self + (64));
    d4 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (52), (float)((float)d1));
    if (!(d1 < d4))
    {
        ecx = t3;
        x0 = d1;
        goto L_10060509;
    }
    ecx = t3;
    x0 = d1;
    XI_GLOBAL(uint32_t, 0x1065ca4cu) = (uint32_t)(ecx);
;
    t5 = xi_ld32(self + (72));
    XI_GLOBAL(uint32_t, 0x1065ca54u) = (uint32_t)(t5);
;
    t6 = xi_ld32(self + (80));
    XI_GLOBAL(uint32_t, 0x1065ca48u) = (uint32_t)(t6);
;
    t7 = xi_ld32(self + (88));
    XI_GLOBAL(uint32_t, 0x1065ca50u) = (uint32_t)(t7);
;
    *out_eax = t6;
    *out_edx = xi_ld32(self + (0));
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t9 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t10 = in_edx;
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_10060509: ;
    t11 = xi_ld32(self + (60));
    t12 = ecx - xi_ld32(self + (60));
    *out_ecx = t12;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t12 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56))))) + (double)(int32_t)t11);
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56))));
    xi_fpush(pnx_st, pnx_top, d13);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = in_ecx;
    XI_GLOBAL(uint32_t, 0x1065ca4cu) = (uint32_t)(t15);
;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)xi_ldf32(self + (68))) * d14) + (double)xi_ldf32(self + (68)));
    XI_GLOBAL(uint32_t, 0x1065ca54u) = (float)d17;
;
    t18 = xi_ld32(self + (76));
    t19 = xi_ld32(self + (80)) - xi_ld32(self + (76));
    *out_edx = t19;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t19 * d14) + (double)(int32_t)t18);
    xi_fpush(pnx_st, pnx_top, d20);
    t21 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t22 = in_edx;
    XI_GLOBAL(uint32_t, 0x1065ca48u) = (uint32_t)(t21);
;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) - (double)xi_ldf32(self + (84))) * d14) + (double)xi_ldf32(self + (84)));
    XI_GLOBAL(uint32_t, 0x1065ca50u) = (float)d23;
;
    *out_edx = t22;
    return t21 & 0xffffff00u;
    return 0u;
}
