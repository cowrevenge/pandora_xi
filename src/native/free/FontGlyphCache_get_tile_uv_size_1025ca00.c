/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ca00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_get_tile_uv_size_1025ca00.h"

void FontGlyphCache_get_tile_uv_size(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d2;
    double d4;
    uint32_t t1;
    uint32_t t3;

    t1 = xi_ld32(self + (36));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) / (double)(int64_t)cow_i64(t1, 0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d2));
    t3 = xi_ld32(self + (40));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) / (double)(int64_t)cow_i64(t3, 0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d4));
    *out_edx = 0u;
    return;
}
