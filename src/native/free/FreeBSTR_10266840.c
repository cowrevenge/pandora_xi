/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266840 */
#define XI_TYPED
#include "FreeBSTR_10266840.h"

uint32_t FreeBSTR(void *self, uint32_t *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t t1;
    if ((*arg1) != 0u)
    {
        eax = *arg1;
        goto L_10266852;
    }
    return 1u;
L_10266852:;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_10329310, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)eax);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FreeBSTR(a0, a1, a2, a3, a4) (XI_SP(a3) FreeBSTR((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
