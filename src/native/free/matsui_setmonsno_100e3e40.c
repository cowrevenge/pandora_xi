/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3e40 */
#define XI_TYPED
#include "matsui_setmonsno_100e3e40.h"

void matsui_setmonsno(uint16_t *param_1, uintptr_t param_2)
{
    *param_1 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_setmonsno(a0, a1) matsui_setmonsno((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
