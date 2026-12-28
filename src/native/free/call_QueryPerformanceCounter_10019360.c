/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019360 */
#define XI_TYPED
#include "call_QueryPerformanceCounter_10019360.h"

uintptr_t call_QueryPerformanceCounter(uint32_t pnx_entry, struct o_10019360_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1001936a;
        default:
            break;
    }
E_10019360:;
    *out_edx = in_edx;
    t1 = XI_CALL((uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_50));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_1001936a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_QueryPerformanceCounter(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)call_QueryPerformanceCounter(((a0) == 0x1001936au ? 1u : 0u), (struct o_10019360_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
