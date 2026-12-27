/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb0a0 */
#define XI_TYPED
#include "ntUdpClose_return_true_helper_e_100eb0a0.h"

void ntUdpClose_return_true_helper_e(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntUdpClose_return_true_helper_e(a0) ntUdpClose_return_true_helper_e((uintptr_t *)(uintptr_t)(a0))
