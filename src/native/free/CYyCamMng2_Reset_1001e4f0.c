/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyCamMng2_Reset_1001e4f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmDB_SetProjection_10015290.h"

void CYyCamMng2_Reset(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), 0x1035122cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t4 = (YmDB_SetProjection(0x43af0000u, 0u, 0u, 0u), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(self + 0x44u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    xi_stf32(self + (88), (float)((float)d9));
    xi_st32(self + (92), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u);
    *out_edx = t8;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t10 = (uint32_t)(uintptr_t)((Vec3_Set((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u), 0u, 0xbf800000u, 0u), 0u));
    t11 = machine_edx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu);
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
    t12 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    t13 = in_ecx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x60u), (uint32_t)(uintptr_t)(self + 0x44u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t14 = xi_ld32(self + (92));
    xi_st32(self + (120), (uint32_t)(t14));
    xi_st32(self + (132), (uint32_t)(0u));
    xi_st32(self + (128), (uint32_t)(0u));
    xi_st32(self + (124), (uint32_t)(0u));
    xi_st8(self + (136), (uint8_t)(0u));
    xi_st8(self + (137), (uint8_t)(0u));
    xi_st8(self + (138), (uint8_t)(0u));
    xi_st8(self + (244), (uint8_t)(0u));
    return;
}
