/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101122b0 */
#define XI_TYPED
#include "FDtNodeSlotIter_dtor_101122b0.h"

uintptr_t FDtNodeSlotIter_dtor(struct o_101122b0_0 *param_1, uintptr_t in_eax)
{
    param_1->f_8 = (uintptr_t)c_10332f3c;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_dtor(a0, a1) ((uint32_t)(uintptr_t)FDtNodeSlotIter_dtor((struct o_101122b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
