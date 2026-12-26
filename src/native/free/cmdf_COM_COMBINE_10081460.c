/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081460 */
#define XI_TYPED
#include "cmdf_COM_COMBINE_10081460.h"

void cmdf_COM_COMBINE(uint32_t param)
{
    uint8_t *addr = &g_1047d499;
    uint32_t shift = param & 31u;
    uint8_t al = (shift >= 8u) ? 0u : ((uint8_t)(1u << shift));
    uint8_t dat = *addr;
    *addr = (uint8_t)((uint8_t)(dat & ((uint8_t)(~al))));
}
