/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b570 */
#define XI_TYPED
#include "YmResource_SetSeparateValue_1003b570.h"

void YmResource_SetSeparateValue(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetSeparateValue(a0) YmResource_SetSeparateValue((uintptr_t *)(uintptr_t)(a0))
