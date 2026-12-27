/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e260 */
#define XI_TYPED
#include "FontGlyphCache_DecayCounter_1025e260.h"

void FontGlyphCache_DecayCounter(void)
{
    uint32_t eax;
    uint32_t sf;
    uint32_t zf;
    if (((int32_t)g_1067a298) >= 0)
    {
        eax = g_1067a298;
        zf = g_1067a298 == 0u;
        sf = ((int32_t)g_1067a298) < 0;
        goto L_1025e270;
    }
    eax = g_1067a298;
    g_1067a298 = (uint32_t)(eax + 1u);
    return;
L_1025e270:;
    if (!(zf || sf))
    {
        g_1067a298 = (uint32_t)(eax - 1u);
    }
    return;
}
