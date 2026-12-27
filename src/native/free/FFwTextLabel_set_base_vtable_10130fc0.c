/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130fc0 */
#define XI_TYPED
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

void FFwTextLabel_set_base_vtable(struct o_10130f90_0 *param_1)
{
    param_1->a_0[0].f_0 = (uintptr_t)c_10333648;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabel_set_base_vtable(a0) FFwTextLabel_set_base_vtable((struct o_10130f90_0 *)(uintptr_t)(a0))
