/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fda20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_bluinven_fn_101fda20_101fda20.h"

void menu_bluinven_fn_101fda20(struct o_101fda20_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    {
        *out_eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x5c, 0x90) + ((int32_t)param_2) * XI_BY(16, 28));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fda20(a0, a1, a2) menu_bluinven_fn_101fda20((struct o_101fda20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
