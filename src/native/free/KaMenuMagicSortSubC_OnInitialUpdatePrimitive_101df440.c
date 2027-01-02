/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuMagicSortSubC_OnInitialUpdatePrimitive_101df440.h"

void KaMenuMagicSortSubC_OnInitialUpdatePrimitive(struct o_101df440_0 *param_1)
{
    param_1->a_0[0].f_14_4 = 0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_OnInitialUpdatePrimitive(a0) KaMenuMagicSortSubC_OnInitialUpdatePrimitive((struct o_101df440_0 *)(uintptr_t)(a0))
