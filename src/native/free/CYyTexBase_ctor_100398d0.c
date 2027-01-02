/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100398d0 */
#define XI_TYPED
#include "CYyTexBase_ctor_100398d0.h"

void CYyTexBase_ctor(struct o_10010d20_v1456 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032aa4c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_ctor(a0) CYyTexBase_ctor((struct o_10010d20_v1456 *)(uintptr_t)(a0))
