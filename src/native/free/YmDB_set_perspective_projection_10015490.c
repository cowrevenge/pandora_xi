/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_set_perspective_projection_10015490.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "Matrix_Copy_100279f0.h"

uint32_t YmDB_set_perspective_projection(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2e0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2dcu));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2f0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2e8u))));
    d4 = xi_fr(pnx_fcw, atan2(xi_ldf64(XI_PTR(unsigned char *, 0x10329d40u)), (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2f4u))));
    d5 = (double)(float)xi_fr(pnx_fcw, d4 + d4);
    *out_eax = t1;
    *out_edx = in_edx;
    t6 = D3DXMatrixPerspectiveFovRH((uint32_t)(uintptr_t)(self) + 0x154u, (pnx_sp0_src - 0x20u), xi_as_f32(cow_f2bits(d5)), xi_as_f32(cow_f2bits(d3)), xi_as_f32(t2), xi_as_f32(t1), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    t8 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u), (uint32_t)(uintptr_t)(self) + 0x154u, out_edx);
    return t8;
}
