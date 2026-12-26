/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a80 */
#define XI_TYPED
#include "CBaseList_ctor_10269a80.h"

void CBaseList_ctor(struct o_10269a80_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = param_3;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_ctor(a0, a1, a2) CBaseList_ctor((struct o_10269a80_0 *)(uintptr_t)(a0), (a1), (a2))
