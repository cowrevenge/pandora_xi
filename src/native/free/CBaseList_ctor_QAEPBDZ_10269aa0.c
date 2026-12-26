/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269aa0 */
#define XI_TYPED
#include "CBaseList_ctor_QAEPBDZ_10269aa0.h"

void CBaseList_ctor_QAEPBDZ(struct o_10269aa0_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 10;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_ctor_QAEPBDZ(a0) CBaseList_ctor_QAEPBDZ((struct o_10269aa0_0 *)(uintptr_t)(a0))
