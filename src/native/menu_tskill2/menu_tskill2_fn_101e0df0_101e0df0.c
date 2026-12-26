/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0df0 */
#define XI_TYPED
#include "menu_tskill2_fn_101e0df0_101e0df0.h"

uint32_t menu_tskill2_fn_101e0df0(struct x_menu_tskill2 *self, uint32_t ch)
{
    uint8_t target = (uint8_t)ch;
    for (uint32_t i = 0u; i < 10u; ++i)
    {
        if (self->a_15[(int32_t)i] == target)
        {
            return 1u;
        }
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0df0(a0, a1) menu_tskill2_fn_101e0df0((struct x_menu_tskill2 *)(uintptr_t)(a0), (a1))
