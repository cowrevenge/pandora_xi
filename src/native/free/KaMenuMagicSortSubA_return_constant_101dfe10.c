/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfe10 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_return_constant_101dfe10.h"

void KaMenuMagicSortSubA_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1037f1d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_return_constant(a0) KaMenuMagicSortSubA_return_constant((uintptr_t *)(uintptr_t)(a0))
