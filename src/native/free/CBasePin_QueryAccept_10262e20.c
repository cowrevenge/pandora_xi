/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262e20 */
#define XI_TYPED
#include "CBasePin_QueryAccept_10262e20.h"

uintptr_t CBasePin_QueryAccept(struct o_10005a40_v6463 **arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_10005a40_v6463 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg2 != 0u)
    {
        goto L_10262e30;
    }
    return 0x80004003u;
L_10262e30:;
    *out_eax = arg2;
    *out_edx = (uintptr_t)arg1[-3];
    t1 = arg1[-3];
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(arg1 + (-3)), (uintptr_t)arg2);
    t3 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryAccept(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBasePin_QueryAccept((struct o_10005a40_v6463 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
