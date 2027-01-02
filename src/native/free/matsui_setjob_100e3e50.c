/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3e50 */
#define XI_TYPED
#include "matsui_setjob_100e3e50.h"

void matsui_setjob(struct o_1003ebf0_v275 *param_1, uintptr_t param_2)
{
    param_1->f_2 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define matsui_setjob(a0, a1) matsui_setjob((struct o_1003ebf0_v275 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
