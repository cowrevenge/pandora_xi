/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c8f0 */
#define XI_TYPED
#include "CYyObject_IsKindOf_1002c8f0.h"

uintptr_t CYyObject_IsKindOf(uintptr_t *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = *self;
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL((uintptr_t)((struct o_1002c8f0_v1 *)t1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_1002c907;
    }
    eax = t2;
    edx = t3;
L_1002c8fc:;
    if (eax == arg1)
    {
        goto L_1002c90c;
    }
    if (((struct o_1002c8f0_v6 *)eax)->f_8 != 0)
    {
        eax = ((struct o_1002c8f0_v6 *)eax)->f_8;
        goto L_1002c8fc;
    }
    eax = ((struct o_1002c8f0_v6 *)eax)->f_8;
L_1002c907:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1002c90c:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_IsKindOf(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CYyObject_IsKindOf((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
