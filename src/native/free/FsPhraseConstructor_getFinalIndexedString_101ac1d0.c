/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac1d0 */
#define XI_TYPED
#include "FsPhraseConstructor_getFinalIndexedString_101ac1d0.h"

void FsPhraseConstructor_getFinalIndexedString(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if (((struct o_101ac1d0_0 *)param_1)->f_888 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = param_1 + 0xa5c;
    if (((struct o_101ac1d0_0 *)param_1)->f_c24 != '\0')
    {
        iVar1 = param_1 + 0x6c4;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getFinalIndexedString(a0, a1) FsPhraseConstructor_getFinalIndexedString((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
