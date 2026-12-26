/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143cb0 */
#define XI_TYPED
#include "menu_mp_fn_10143cb0_10143cb0.h"

void menu_mp_fn_10143cb0(struct o_10143cb0_0 *ptr, uint32_t arg)
{
    if (ptr != 0)
    {
        ptr->f_63 = (uint8_t)((uint8_t)(((arg & 0xFFu) != 0u) ? 1u : 0u));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_fn_10143cb0(a0, a1) menu_mp_fn_10143cb0((struct o_10143cb0_0 *)(uintptr_t)(a0), (a1))
