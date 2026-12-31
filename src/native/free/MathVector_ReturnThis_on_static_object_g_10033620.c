/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033620 */
#define XI_TYPED
#include "MathVector_ReturnThis_on_static_object_g_10033620.h"
#include "MathVector_ReturnThis_10027990.h"

void MathVector_ReturnThis_on_static_object_g(uint32_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_10027990_10033620(uintptr_t, uintptr_t);

    uintptr_t pnx_callee_eax = 0u;
        pnx_tail_10027990_10033620((uintptr_t)((uintptr_t)(&g_1045b7c0)), (uintptr_t)(&pnx_callee_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_ReturnThis_on_static_object_g(a0, a1) MathVector_ReturnThis_on_static_object_g((a0), (uintptr_t *)(uintptr_t)(a1))
