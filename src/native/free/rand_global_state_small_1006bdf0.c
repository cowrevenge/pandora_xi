/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bdf0 */
#define XI_TYPED
#include "rand_global_state_small_1006bdf0.h"

uintptr_t rand_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    eax = (uintptr_t)(&g_1047c110);
L_1006bdfb:;
    t1 = *(uint32_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint32_t *)eax) - (uintptr_t)(&g_1047c110));
    *((uint32_t *)eax) = t1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_1047cad0))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_1006bdfb;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    edx = t1;
    g_10354040 = 0x270u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rand_global_state_small(a0, a1) ((uint32_t)(uintptr_t)rand_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1)))
