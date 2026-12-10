/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_flush_and_count_1025d270.h"
#include "FontGlyphCache_reset_dirty_count_1025c8b0.h"

void FontGlyphCache_flush_and_count(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (FontGlyphCache_reset_dirty_count((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = machine_edx;
    t2 = xi_ld32(self + (76));
    xi_st8(self + (64), (uint8_t)(0u));
    xi_st32(self + (76), (uint32_t)(t2 + 1u));
    *out_edx = t1;
    return;
}
