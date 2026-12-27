/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082780 */
#define XI_TYPED
#include "XiActor_get_subactor_status_10082780.h"

void XiActor_get_subactor_status(struct o_10082780_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_34[28].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_get_subactor_status(a0, a1) XiActor_get_subactor_status((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
