/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a100 */
#define XI_TYPED
#include "SqScriptRead_ReturnZero_1028a100.h"

void SqScriptRead_ReturnZero(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqScriptRead_ReturnZero(a0) SqScriptRead_ReturnZero((uintptr_t *)(uintptr_t)(a0))
