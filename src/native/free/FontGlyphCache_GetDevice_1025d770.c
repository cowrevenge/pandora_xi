/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d770 */
#define XI_TYPED
#include "FontGlyphCache_GetDevice_1025d770.h"

void FontGlyphCache_GetDevice(uint32_t *out_eax)
{
    *out_eax = ((struct o_10002be0_p *)g_1045666c)->f_c;
    return;
}
