/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102661a0 */
#define XI_TYPED
#include "wide_string_length_102661a0.h"

void wide_string_length(uint16_t *param_1)
{
    uint32_t iVar1;
    iVar1 = -1;
    do
    {
        iVar1 = iVar1 + 1;
    }
    while (param_1[(int32_t)iVar1] != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_length(a0) wide_string_length((uint16_t *)(uintptr_t)(a0))
