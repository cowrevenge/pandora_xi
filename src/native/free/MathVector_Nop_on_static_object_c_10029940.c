/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029940 */
#define XI_TYPED
#include "MathVector_Nop_on_static_object_c_10029940.h"
#include "MathVector_Nop_100279a0.h"

void MathVector_Nop_on_static_object_c(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    MathVector_Nop();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_Nop_on_static_object_c(a0, a1, a2) MathVector_Nop_on_static_object_c((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
