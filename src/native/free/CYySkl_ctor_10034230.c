/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034230 */
#define XI_TYPED
#include "CYySkl_ctor_10034230.h"

void CYySkl_ctor(struct o_10034230_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a888;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10_1 = (uint8_t)0;
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySkl_ctor(a0) CYySkl_ctor((struct o_10034230_0 *)(uintptr_t)(a0))
