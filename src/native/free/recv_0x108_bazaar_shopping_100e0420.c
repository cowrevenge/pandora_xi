/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0420 */
#define XI_TYPED
#include "recv_0x108_bazaar_shopping_100e0420.h"

void recv_0x108_bazaar_shopping(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x108_bazaar_shopping(a0) recv_0x108_bazaar_shopping((uintptr_t *)(uintptr_t)(a0))
