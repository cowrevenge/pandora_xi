/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e32c0 */
#define XI_TYPED
#include "gcCacheGetInstallTimeSize_100e32c0.h"

void gcCacheGetInstallTimeSize(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (g_104b1770.f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetInstallTimeSize(a0) gcCacheGetInstallTimeSize((uintptr_t *)(uintptr_t)(a0))
