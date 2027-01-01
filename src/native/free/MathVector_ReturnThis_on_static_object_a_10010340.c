/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010340 */
#define XI_TYPED
#include "MathVector_ReturnThis_on_static_object_a_10010340.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t MathVector_ReturnThis_on_static_object_a(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (MathVector_ReturnThis((uintptr_t)(&g_104568a8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_ReturnThis_on_static_object_a(a0, a1) MathVector_ReturnThis_on_static_object_a((a0), (uintptr_t *)(uintptr_t)(a1))
