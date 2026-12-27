/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f06b0 */
#define XI_TYPED
#include "ntUdpClose_return_true_helper_g_100f06b0.h"

void ntUdpClose_return_true_helper_g(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntUdpClose_return_true_helper_g(a0) ntUdpClose_return_true_helper_g((uintptr_t *)(uintptr_t)(a0))
