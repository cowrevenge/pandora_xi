/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15f0 */
#define XI_TYPED
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

uintptr_t menu_tskill2_fn_101e15f0(struct o_1005e4e0_0 *param_1, uintptr_t in_eax)
{
    param_1->f_74 = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e15f0(a0, a1) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
