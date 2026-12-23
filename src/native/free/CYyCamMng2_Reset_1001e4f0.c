/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyCamMng2_Reset_1001e4f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmDB_SetProjection_10015290.h"

uint32_t CYyCamMng2_Reset(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), 0x1035122cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (YmDB_SetProjection(0x43af0000u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x18u;
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(self + 0x44u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(self + (88), (float)((float)d9));
    xi_st32(self + (92), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u);
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = (uint32_t)(uintptr_t)((Vec3_Set((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u), 0u, 0xbf800000u, 0u), 0u));
    t11 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu);
    pnx_esp = pnx_sp0_src - 0x24u;
    t12 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_ecx);
    pnx_esp = pnx_sp0_src - 0x34u;
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x60u), (uint32_t)(uintptr_t)(self + 0x44u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = xi_ld32(self + (92));
    xi_st32(self + (120), (uint32_t)(t14));
    xi_st32(self + (132), (uint32_t)(0u));
    xi_st32(self + (128), (uint32_t)(0u));
    xi_st32(self + (124), (uint32_t)(0u));
    xi_st8(self + (136), (uint8_t)(0u));
    xi_st8(self + (137), (uint8_t)(0u));
    xi_st8(self + (138), (uint8_t)(0u));
    xi_st8(self + (244), (uint8_t)(0u));
    return t14;
    return 0u;
}
