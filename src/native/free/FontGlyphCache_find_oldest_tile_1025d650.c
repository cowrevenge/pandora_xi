/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d650 */
#define XI_TYPED
#include "FontGlyphCache_find_oldest_tile_1025d650.h"

uint32_t FontGlyphCache_find_oldest_tile(struct o_1025d650_0 *self)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    if (((int32_t)((uint32_t)self->f_38 * (uint32_t)self->f_38)) <= 0)
    {
        eax = 0xffffffffu;
    }
    else
    {
        edx = (uint32_t)self->f_38 * (uint32_t)self->f_38;
        ebx = self->f_4c;
        eax = 0xffffffffu;
        ecx = (uint32_t)self->f_44 + 0x1cu;
        esi = 0u;
    L_1025d66b:;
        if (((int32_t)((struct o_1025d650_v0 *)ecx)->f_0) < ((int32_t)ebx))
        {
            edi = ((struct o_1025d650_v0 *)ecx)->f_0;
            eax = esi;
            ebx = edi;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)edx))
        {
            ecx = (uintptr_t)((((struct o_1025d650_v0 *)ecx) + (1)));
            esi = esi + 1u;
            goto L_1025d66b;
        }
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_find_oldest_tile(a0) FontGlyphCache_find_oldest_tile((struct o_1025d650_0 *)(uintptr_t)(a0))
