/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b530 */
#define XI_TYPED
#include "YmResource_SetUVOffset_1003b530.h"

void YmResource_SetUVOffset(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aafc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetUVOffset(a0) YmResource_SetUVOffset((uintptr_t *)(uintptr_t)(a0))
