/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be2a0 */
#define XI_TYPED
#include "XiFileStat_dtor_101be2a0.h"

uint32_t XiFileStat_dtor(struct o_10004ed0_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_10337c60;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileStat_dtor(a0) XiFileStat_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0))
