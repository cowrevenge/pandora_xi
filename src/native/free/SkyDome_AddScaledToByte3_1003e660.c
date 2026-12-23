/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddScaledToByte3_1003e660.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SkyDome_AddScaledToByte3(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld8(self + (3));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3756)) * (double)(int32_t)arg_0x4);
    arg_0x4 = (uint32_t)(t1);
    *out_edx = in_edx;
    d4 = xi_fr(pnx_fcw, d3 + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st8(self + (3), (uint8_t)((uint8_t)t5));
    *out_edx = t6;
    return t5;
    return 0u;
}
