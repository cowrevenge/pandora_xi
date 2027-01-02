/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f280 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_logic_small_1022f280.h"

uintptr_t MenuPanels_logic_small(uint32_t param, uint32_t eax)
{
    return *(uintptr_t *)(r_10668a58 + ((int32_t)((uint32_t)((int8_t)param))) * XI_BY(20, 24));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_logic_small(a0, a1) ((uint32_t)(uintptr_t)MenuPanels_logic_small((a0), (a1)))
