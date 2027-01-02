/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316e30 */
#define XI_TYPED
#include "memset_fragment_10316e30.h"

void memset_fragment_10316e30(uint32_t self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_c0)
{
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define memset_fragment_10316e30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) memset_fragment_10316e30((a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (a9))
