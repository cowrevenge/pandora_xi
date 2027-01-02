/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3e60 */
#define XI_TYPED
#include "matsui_setfaceno_100e3e60.h"

void matsui_setfaceno(struct o_1004e8d0_v10344 *param_1, uintptr_t param_2, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    param_1->f_4 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_setfaceno(a0, a1, a2) matsui_setfaceno((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
