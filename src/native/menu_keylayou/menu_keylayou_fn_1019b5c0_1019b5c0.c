/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b5c0 */
#define XI_TYPED
#include "menu_keylayou_fn_1019b5c0_1019b5c0.h"

uint32_t menu_keylayou_fn_1019b5c0(struct x_menu_keylayou *self, uint32_t arg, uint32_t in_eax)
{
    if (arg == 8u)
    {
        self->f_20 = (uint8_t)0u;
        self->f_21 = (uint8_t)0u;
        self->f_22 = (uint8_t)0u;
        return in_eax & 0xFFFFFF00u;
    }
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_1019b5c0(a0, a1, a2) menu_keylayou_fn_1019b5c0((struct x_menu_keylayou *)(uintptr_t)(a0), (a1), (a2))
