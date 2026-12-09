/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_find_oldest_tile_1025d650.h"

uint32_t FontGlyphCache_find_oldest_tile(unsigned char *self)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)(xi_ld32(self + (56)) * xi_ld32(self + (56))) <= 0)
    {
        eax = 0xffffffffu;
    }
    else
    {
        edx = xi_ld32(self + (56)) * xi_ld32(self + (56));
        ebx = xi_ld32(self + (76));
        eax = 0xffffffffu;
        ecx = xi_ld32(self + (68)) + 0x1cu;
        esi = 0u;
L_1025d66b: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) < (int32_t)ebx)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            eax = esi;
            ebx = edi;
        }
        if ((int32_t)(esi + 1u) < (int32_t)edx)
        {
            ecx = ecx + 0x24u;
            esi = esi + 1u;
            goto L_1025d66b;
        }
    }
    return eax;
    return eax;
}
