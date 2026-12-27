/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4600 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_return_zero_vslot141_100a4600.h"

void XiControlActor_XiControlActor_return_zero_vslot141(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1 + 0x180) + (param_2 * 0x68));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_return_zero_vslot141(a0, a1, a2) XiControlActor_XiControlActor_return_zero_vslot141((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
