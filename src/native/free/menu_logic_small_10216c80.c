/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216c80 */
#define XI_TYPED
#include "menu_logic_small_10216c80.h"
#include "menu_compare_small_10216ca0.h"

void menu_logic_small(struct o_10003640_1 *param_1, struct o_10003640_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (menu_compare_small((struct o_102136d0_v530 *)param_1, (struct o_102136d0_v530 *)param_2), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_logic_small(a0, a1, a2, a3) menu_logic_small((struct o_10003640_1 *)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
