/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027990 */
#define XI_TYPED
#include "MathVector_ReturnThis_10027990.h"

void MathVector_ReturnThis(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_ReturnThis(a0, a1) MathVector_ReturnThis((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
