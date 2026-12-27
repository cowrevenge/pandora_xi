/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df4a0 */
#define XI_TYPED
#include "KaMenuMagicSortSubC_OnCreate_101df4a0.h"

void KaMenuMagicSortSubC_OnCreate(uintptr_t *out_eax)
{
    *out_eax = 0x5a;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_OnCreate(a0) KaMenuMagicSortSubC_OnCreate((uintptr_t *)(uintptr_t)(a0))
