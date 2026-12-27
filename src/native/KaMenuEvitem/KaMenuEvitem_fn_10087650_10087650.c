/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087650 */
#define XI_TYPED
#include "KaMenuEvitem_fn_10087650_10087650.h"

uintptr_t KaMenuEvitem_fn_10087650(uintptr_t in_eax)
{
    uint16_t val = *((uint16_t *)((unsigned char *)&g_104802b8.f_0_4 + 2));
    uint32_t setne_result = (val != 0) ? 1u : 0u;
    return ((uint32_t)in_eax & 0xFFFFFF00u) | setne_result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_fn_10087650(a0) ((uint32_t)(uintptr_t)KaMenuEvitem_fn_10087650((uintptr_t)(uintptr_t)(a0)))
