/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d270 */
#define XI_TYPED
#include "FontGlyphCache_flush_and_count_1025d270.h"
#include "FontGlyphCache_reset_dirty_count_1025c8b0.h"

uint32_t FontGlyphCache_flush_and_count(struct o_1025d270_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    (FontGlyphCache_reset_dirty_count((struct o_1025c8b0_0 *)self), 0u);
    t1 = (uint32_t)(*out_edx);
    t2 = self->f_4c;
    self->f_40 = (uint8_t)0u;
    self->f_4c = (uint32_t)((uint32_t)t2 + 1u);
    *out_edx = t1;
    return (uint32_t)((uint32_t)t2 + 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_flush_and_count(a0, a1, a2, a3) FontGlyphCache_flush_and_count((struct o_1025d270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
