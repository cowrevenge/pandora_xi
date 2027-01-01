/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265ac0 */
#define XI_TYPED
#include "CUnknown_NonDelegatingRelease_10265ac0.h"

uint32_t CUnknown_NonDelegatingRelease(struct o_10265ac0_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100057d0_v234 *t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->f_8));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_10265ae9;
    }
    t3 = arg1->f_8 + 1u;
    arg1->f_8 = t3;
    *out_edx = (uintptr_t)arg1->f_0;
    t4 = arg1->f_0;
    XI_CALL_AT(-8, (uintptr_t)t4->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
L_10265ae9:;
    t6 = arg1->f_8;
    if (arg1->f_8 > 1u)
    {
        eax = t6;
    }
    else
    {
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_NonDelegatingRelease(a0, a1, a2, a3) (XI_SP(a2) CUnknown_NonDelegatingRelease((struct o_10265ac0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
