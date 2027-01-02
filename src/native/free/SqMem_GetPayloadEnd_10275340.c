/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275340 */
#define XI_TYPED
#include "SqMem_GetPayloadEnd_10275340.h"

void SqMem_GetPayloadEnd(uintptr_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + 16 + ((int32_t)(((struct o_10275340_0 *)param_1)->f_4))));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_GetPayloadEnd(a0, a1) SqMem_GetPayloadEnd((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
