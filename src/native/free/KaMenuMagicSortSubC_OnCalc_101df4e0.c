/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df4e0 */
#define XI_TYPED
#include "KaMenuMagicSortSubC_OnCalc_101df4e0.h"

void KaMenuMagicSortSubC_OnCalc(uintptr_t *out_eax)
{
    *out_eax = 0x10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_OnCalc(a0) KaMenuMagicSortSubC_OnCalc((uintptr_t *)(uintptr_t)(a0))
