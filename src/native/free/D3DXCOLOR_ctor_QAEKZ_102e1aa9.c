/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1aa9 */
#define XI_TYPED
#include "D3DXCOLOR_ctor_QAEKZ_102e1aa9.h"

uintptr_t D3DXCOLOR_ctor_QAEKZ(struct o_10026ef0_0 *self, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    double d5;
    double d8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    t1 = arg_0x4;
    t2 = (uint8_t)(t1 >> 0x10u);
    d3 = (double)g_10329e94;
    arg_0x4 = t2;
    t4 = (uint8_t)(t1 >> 8u);
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d3);
    arg_0x4 = t4;
    self->f_0 = (float)((float)d5);
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    self->f_4 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t6)) * d3));
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 >> 0x18u);
    self->f_8 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t7)) * d3));
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d3);
    self->f_c = (float)((float)d8);
    *out_edx = (uint8_t)t1;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCOLOR_ctor_QAEKZ(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DXCOLOR_ctor_QAEKZ((struct o_10026ef0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
