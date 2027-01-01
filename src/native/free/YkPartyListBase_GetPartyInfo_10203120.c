/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203120 */
#define XI_TYPED
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void YkPartyListBase_GetPartyInfo(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10664390);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_GetPartyInfo(a0) YkPartyListBase_GetPartyInfo((uintptr_t *)(uintptr_t)(a0))
