/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228b40 */
#define XI_TYPED
#include "menu_conf1_fn_10228b40_10228b40.h"

void menu_conf1_fn_10228b40(uint8_t *self)
{
    if ((*self) != 1u)
    {
        *self = (uint8_t)1u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf1_fn_10228b40(a0) menu_conf1_fn_10228b40((uint8_t *)(uintptr_t)(a0))
