/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101601d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

void CTkMenuMng_CTkMenuMng_GetWinCoefficient(struct CTkMenuMng *self, uint32_t arg2, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    t1 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x80);
    t2 = arg_0x4;
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329cf0u)));
    xi_stf32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)((float)d3));
    t4 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x82);
    arg_0x4 = (uint32_t)(t4);
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1033530cu)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d5));
    *out_edx = t2;
    return;
}
