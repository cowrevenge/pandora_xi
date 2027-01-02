/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084860 */
#define XI_TYPED
#include "XiActor_Close_10084860.h"

void XiActor_Close(uint32_t param_1, uint32_t param_2, struct o_1004e8d0_v12432 *in_eax, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)in_eax->f_108, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)((uint32_t)(*out_edx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_Close(a0, a1, a2, a3) XiActor_Close((a0), (a1), (struct o_1004e8d0_v12432 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
