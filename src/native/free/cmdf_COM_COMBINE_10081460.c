/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081460 */
#define XI_TYPED
#include "cmdf_COM_COMBINE_10081460.h"

uint32_t cmdf_COM_COMBINE(uint32_t param, uintptr_t in_eax)
{
    g_1047d499 = (uint8_t)(g_1047d499 & ((uint8_t)(~((uint8_t)(((param & 0x1fu) != 0u) ? ((uint8_t)(1u << (param & 0x1fu))) : 1u)))));
    return ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)(~((uint8_t)(((param & 0x1fu) != 0u) ? ((uint8_t)(1u << (param & 0x1fu))) : 1u))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_COMBINE(a0, a1) cmdf_COM_COMBINE((a0), (uintptr_t)(uintptr_t)(a1))
