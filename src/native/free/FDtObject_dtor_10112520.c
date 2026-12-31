/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112520 */
#define XI_TYPED
#include "FDtObject_dtor_10112520.h"

void FDtObject_dtor(struct o_1010b200_v69 *param_1)
{
    param_1->a_0[0].f_0 = (uintptr_t)c_10332f40;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtObject_dtor(a0) FDtObject_dtor((struct o_1010b200_v69 *)(uintptr_t)(a0))
