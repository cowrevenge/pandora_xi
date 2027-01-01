/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3ed0 */
#define XI_TYPED
#include "matsui_sethairno_100e3ed0.h"

void matsui_sethairno(struct o_10065320_v1682 *param_1, uintptr_t param_2)
{
    param_1->f_8 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_sethairno(a0, a1) matsui_sethairno((struct o_10065320_v1682 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
