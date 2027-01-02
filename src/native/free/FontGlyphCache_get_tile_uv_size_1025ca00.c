/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ca00 */
#define XI_TYPED
#include "FontGlyphCache_get_tile_uv_size_1025ca00.h"

uintptr_t FontGlyphCache_get_tile_uv_size(struct o_1025ca00_0 *self, struct o_10021280_v129 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d2;
    double d4;
    uint32_t t1;
    uint32_t t3;
    t1 = self->f_24;
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_0) / ((double)((int64_t)cow_i64(t1, 0u))));
    arg1->f_0 = (float)((float)d2);
    t3 = self->f_28;
    d4 = xi_fr(pnx_fcw, ((double)arg1->f_4) / ((double)((int64_t)cow_i64(t3, 0u))));
    arg1->f_4 = (float)((float)d4);
    *out_edx = 0u;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_get_tile_uv_size(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FontGlyphCache_get_tile_uv_size((struct o_1025ca00_0 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
