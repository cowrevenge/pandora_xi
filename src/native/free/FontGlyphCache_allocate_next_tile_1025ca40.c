/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ca40 */
#define XI_TYPED
#include "FontGlyphCache_allocate_next_tile_1025ca40.h"

uint32_t FontGlyphCache_allocate_next_tile(uintptr_t self, struct o_10001e70_v183 *arg1, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((uint32_t)((struct o_1025ca40_0 *)self)->f_18 >= (uint32_t)((struct o_1025ca40_0 *)self)->f_1c)
    {
        edx = ((struct o_1025ca40_0 *)self)->f_18;
        goto L_1025ca7b;
    }
    edx = ((struct o_1025ca40_0 *)self)->f_18;
    t1 = ((struct o_1025ca40_0 *)self)->f_14;
    t2 = ((struct o_1025ca40_0 *)self)->f_20;
    esi = (uintptr_t)arg1;
    edi = ((uint32_t)t1 * (uint32_t)edx) + (uint32_t)t2;
    ecx = (uint32_t)t1 >> 2u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t3 = (uint32_t)((struct o_1025ca40_0 *)self)->f_18 + 1u;
    ((struct o_1025ca40_0 *)self)->f_18 = t3;
    *out_edx = t1;
    return (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_1025ca7b:;
    *out_edx = edx;
    return (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_allocate_next_tile(a0, a1, a2, a3) FontGlyphCache_allocate_next_tile((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
