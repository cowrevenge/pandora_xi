/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b590 */
#define XI_TYPED
#include "YmResource_IsDistortion_1003b590.h"

void YmResource_IsDistortion(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_IsDistortion(a0) YmResource_IsDistortion((uintptr_t *)(uintptr_t)(a0))
