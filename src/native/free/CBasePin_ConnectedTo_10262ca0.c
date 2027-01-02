/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262ca0 */
#define XI_TYPED
#include "CBasePin_ConnectedTo_10262ca0.h"

uint32_t CBasePin_ConnectedTo(struct o_10262ca0_0 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1000d400_0 **eax;
    struct o_1000d400_0 **t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg2 != 0)
    {
        goto L_10262cb0;
    }
    return 0x80004003u;
L_10262cb0:;
    t1 = arg1->f_c;
    t2 = (uintptr_t)arg1->f_c;
    arg2->f_0 = (uintptr_t)t1;
    if (t2 == 0)
    {
        goto L_10262cc8;
    }
    eax = t1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)(*eax)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return 0u;
L_10262cc8:;
    return 0x80040209u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_ConnectedTo(a0, a1, a2, a3, a4) (XI_SP(a3) CBasePin_ConnectedTo((struct o_10262ca0_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
