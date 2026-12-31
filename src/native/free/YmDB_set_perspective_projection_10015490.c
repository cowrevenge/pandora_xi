/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_set_perspective_projection_10015490.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "Matrix_Copy_100279f0.h"

uint32_t YmDB_set_perspective_projection(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (736));
    t2 = xi_ld32(self + (732));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)xi_ldf32(self + (752)) * (double)xi_ldf32(self + (744))));
    d4 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(double, 0x10329d40u)), (double)xi_ldf32(self + (756))));
    d5 = (double)(float)xi_fr(pnx_fcw, d4 + d4);
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)(D3DXMatrixPerspectiveFovRH((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x154u), cow_f2bits(d5), cow_f2bits(d5), cow_f2bits(d3), t2, t1, pnx_st, pnx_top, 0u));
    t7 = (*out_edx);
    t8 = (uint32_t)(uintptr_t)(Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1d4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x154u), (uint32_t *)(uintptr_t)(out_edx)));
    return t8;
    return 0u;
}
