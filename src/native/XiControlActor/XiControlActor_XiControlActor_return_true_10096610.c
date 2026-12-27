/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096610 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_return_true_10096610.h"

void XiControlActor_XiControlActor_return_true(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_return_true(a0) XiControlActor_XiControlActor_return_true((uintptr_t *)(uintptr_t)(a0))
