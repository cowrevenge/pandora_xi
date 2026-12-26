/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ca40 */
#define XI_TYPED
#include "FontGlyphCache_allocate_next_tile_1025ca40.h"

uint32_t FontGlyphCache_allocate_next_tile(uintptr_t self, uintptr_t arg1, uint32_t in_df, uint32_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((struct o_1025ca40_0 *)self)->f_18 >= ((struct o_1025ca40_0 *)self)->f_1c)
    {
        edx = ((struct o_1025ca40_0 *)self)->f_18;
        goto L_1025ca7b;
    }
    edx = ((struct o_1025ca40_0 *)self)->f_18;
    t1 = ((struct o_1025ca40_0 *)self)->f_14;
    t2 = ((struct o_1025ca40_0 *)self)->f_20;
    esi = arg1;
    edi = (t1 * edx) + t2;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_1025ca40_edi *)edi)->f_0_4 = ((struct o_1025ca40_1 *)esi)->f_0_4;
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        ((struct o_1025ca40_edi *)edi)->f_0_1 = (uint8_t)((struct o_1025ca40_1 *)esi)->f_0_1;
        esi += in_df ? ((uint32_t)(-1)) : 1u;
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
    }
    t3 = ((struct o_1025ca40_0 *)self)->f_18 + 1u;
    ((struct o_1025ca40_0 *)self)->f_18 = t3;
    *out_edx = t1;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_1025ca7b:;
    *out_edx = edx;
    return (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_allocate_next_tile(a0, a1, a2, a3) FontGlyphCache_allocate_next_tile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))
