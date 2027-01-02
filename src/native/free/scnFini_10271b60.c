/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271b60 */
#define XI_TYPED
#include "scnFini_10271b60.h"
#include "SqObject_Release_10285760.h"
#include "SqsnScene_Free_1028e1d0.h"

void scnFini(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_1099ccf8;
    if (g_1099ccf8 != 0)
    {
        ((XI_AT(-8) SqObject_Release((uintptr_t)(&g_1099ccf8), (uintptr_t)(&g_1099ccf8), &pnx_callee_ecx, out_edx)), 0u);
    }
    ((XI_AT(-8) SqsnScene_Free((void *)(*out_ecx), (uintptr_t)(&g_1099b13c), (*out_edx), (uintptr_t)(&g_1099b13c), &pnx_callee_ecx, out_edx)), 0u);
    g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 & 0xfffffffe);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scnFini(a0, a1, a2, a3) (XI_SP(a0) scnFini((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
