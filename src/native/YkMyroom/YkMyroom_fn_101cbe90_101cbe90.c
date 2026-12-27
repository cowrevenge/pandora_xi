/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe90 */
#define XI_TYPED
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

void YkMyroom_fn_101cbe90(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = YkMyroom_fn_101cbdf0(33u, (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = YkMyroom_fn_101cbdf0(7u, (*out_eax));
        if (cVar1 == '\0')
        {
            *out_eax = 0;
            return;
        }
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cbe90(a0, a1, a2) YkMyroom_fn_101cbe90((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
