/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cd90 */
#define XI_TYPED
#include "FontGlyphCacheSubA_get_member_1025cd90.h"

uint32_t FontGlyphCacheSubA_get_member(struct o_100d54c0_v503 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_c);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCacheSubA_get_member(a0, a1, a2, a3, a4) FontGlyphCacheSubA_get_member((struct o_100d54c0_v503 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
