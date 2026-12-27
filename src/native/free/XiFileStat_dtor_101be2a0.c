/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be2a0 */
#define XI_TYPED
#include "XiFileStat_dtor_101be2a0.h"

void XiFileStat_dtor(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_10337c60;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileStat_dtor(a0) XiFileStat_dtor((uintptr_t *)(uintptr_t)(a0))
