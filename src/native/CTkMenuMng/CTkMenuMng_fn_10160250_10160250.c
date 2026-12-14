/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10160250_10160250.h"

void CTkMenuMng_fn_10160250(struct CTkMenuMng *self, uint32_t arg2, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    uint32_t t1;
    uint32_t t3;
    t1 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x80);
    d2 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u)));
    xi_stf32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)((float)d2));
    t3 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x82);
    arg_0x4 = (uint32_t)(t3);
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10335310u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    return;
}
