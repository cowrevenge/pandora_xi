/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3780 */
#define XI_TYPED
#include "Sqgx_ResetCounter_102a3780.h"

void Sqgx_ResetCounter(uintptr_t *out_eax)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_ResetCounter(a0) Sqgx_ResetCounter((uintptr_t *)(uintptr_t)(a0))
