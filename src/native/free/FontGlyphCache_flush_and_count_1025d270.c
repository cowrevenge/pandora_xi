/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_flush_and_count_1025d270.h"
#include "FontGlyphCache_reset_dirty_count_1025c8b0.h"

void FontGlyphCache_flush_and_count(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FontGlyphCache_reset_dirty_count((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(self + (76));
    xi_st8(self + (64), (uint8_t)(0u));
    xi_st32(self + (76), (uint32_t)(t2 + 1u));
    *out_edx = t1;
    return;
}
