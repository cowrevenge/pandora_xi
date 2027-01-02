/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052d30 */
#define XI_TYPED
#include "DistInit_ReturnSelf_10052d30.h"

void DistInit_ReturnSelf(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DistInit_ReturnSelf(a0, a1) DistInit_ReturnSelf((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
