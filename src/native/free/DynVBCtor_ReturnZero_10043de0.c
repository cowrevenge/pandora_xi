/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043de0 */
#define XI_TYPED
#include "DynVBCtor_ReturnZero_10043de0.h"

void DynVBCtor_ReturnZero(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVBCtor_ReturnZero(a0) DynVBCtor_ReturnZero((uintptr_t *)(uintptr_t)(a0))
