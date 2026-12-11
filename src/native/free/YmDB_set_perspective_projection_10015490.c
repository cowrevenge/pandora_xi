/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_set_perspective_projection_10015490.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "Matrix_Copy_100279f0.h"

void YmDB_set_perspective_projection(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(self + (736));
    t2 = xi_ld32(self + (732));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, (double)xi_ldf32(self + (752)) * (double)xi_ldf32(self + (744))));
    d4 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(uint32_t, 0x10329d40u)), (double)xi_ldf32(self + (756))));
    d5 = (double)(float)xi_fr(pnx_fcw, d4 + d4);
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)((D3DXMatrixPerspectiveFovRH((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x154u), cow_f2bits(d5), cow_f2bits(d3), t2, t1, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t7 = machine_edx;
    t8 = (uint32_t)(uintptr_t)((Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1d4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x154u), &pnx_callee_edx), 0u));
    return;
}
