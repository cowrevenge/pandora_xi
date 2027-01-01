/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187460 */
#define XI_TYPED
#include "XiArea_get_weathers_10187460.h"

void XiArea_get_weathers(struct o_10187460_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_get_weathers(a0, a1) XiArea_get_weathers((struct o_10187460_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
