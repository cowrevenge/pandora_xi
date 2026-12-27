/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe90 */
#define XI_TYPED
#include "YkMyroom_fn_101cbe90_101cbe90.h"

/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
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

#undef YkMyroom_fn_101cbdf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cbe90(a0, a1, a2) YkMyroom_fn_101cbe90((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
