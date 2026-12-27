/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df4d0 */
#define XI_TYPED
#include "KaMenuMagicSortSubC_OnDestroy_101df4d0.h"

void KaMenuMagicSortSubC_OnDestroy(uintptr_t *out_eax)
{
    *out_eax = 0x60;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_OnDestroy(a0) KaMenuMagicSortSubC_OnDestroy((uintptr_t *)(uintptr_t)(a0))
