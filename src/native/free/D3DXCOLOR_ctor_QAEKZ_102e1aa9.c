/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1aa9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCOLOR_ctor_QAEKZ_102e1aa9.h"

void D3DXCOLOR_ctor_QAEKZ(unsigned char *self, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d5;
    double d8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    t2 = (uint8_t)(t1 >> 0x10u);
    d3 = (double)(XI_GLOBAL(uint32_t, 0x10329e94u));
    arg_0x4 = (uint32_t)(t2);
    t4 = (uint8_t)(t1 >> 8u);
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d3);
    arg_0x4 = (uint32_t)(t4);
    xi_stf32(self + (0), (float)((float)d5));
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    xi_stf32(self + (4), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t6 * d3)));
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 >> 0x18u);
    xi_stf32(self + (8), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t7 * d3)));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d3);
    xi_stf32(self + (12), (float)((float)d8));
    *out_edx = (uint8_t)t1;
    return;
}
