/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_DecayCounter_1025e260.h"

void FontGlyphCache_DecayCounter()
{
uint32_t eax;
    uint32_t sf;
    uint32_t zf;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1067a298u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1067a298u));
        zf = (XI_GLOBAL(uint32_t, 0x1067a298u)) == 0u;
        sf = (int32_t)(XI_GLOBAL(uint32_t, 0x1067a298u)) < 0;
        goto L_1025e270;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1067a298u));
    XI_GLOBAL(uint32_t, 0x1067a298u) = (uint32_t)(eax + 1u);
;
    return;
L_1025e270: ;
    if (!(zf || sf))
    {
        XI_GLOBAL(uint32_t, 0x1067a298u) = (uint32_t)(eax - 1u);
;
    }
    return;
}
