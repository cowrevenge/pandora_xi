/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_allocate_next_tile_1025ca40.h"

uint32_t FontGlyphCache_allocate_next_tile(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(self + (24)) >= xi_ld32(self + (28)))
    {
        edx = xi_ld32(self + (24));
        goto L_1025ca7b;
    }
    edx = xi_ld32(self + (24));
    t1 = xi_ld32(self + (20));
    t2 = xi_ld32(self + (32));
    esi = arg1;
    edi = t1 * edx + t2;
    ecx = t1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t3 = xi_ld32(self + (24)) + 1u;
    xi_st32(self + (24), (uint32_t)(t3));
    *out_edx = t1;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_1025ca7b: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    return 0u;
}
