/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103212ab */
#define XI_TYPED
#include "TypeMatch_103212ab.h"
#include "fn_10320960_10320960.h"

uint32_t TypeMatch(struct o_103212ab_0 *arg1, struct o_103212ab_1 *arg2, uint32_t *arg3, uintptr_t in_cf, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (arg1->f_4 == 0)
    {
        goto L_10321302;
    }
    eax = (uintptr_t)arg1->f_4;
    if (((struct o_103212ab_v2 *)eax)->f_8 == 0u)
    {
        goto L_10321302;
    }
    edx = (uintptr_t)(&((struct o_103212ab_v2 *)eax)->f_8);
    if ((uintptr_t)((struct o_103212ab_v2 *)eax) == arg2->f_4)
    {
        goto L_103212dc;
    }
    ecx = arg2->f_4;
    *out_edi = (uintptr_t)arg1;
    t1 = fn_10320960(0u, edx, (struct o_100df7c0_4 *)(ecx + 8), in_cf, (uintptr_t)((struct o_103212ab_v2 *)eax), (struct o_10001520_v178 *)(*out_ecx), (uintptr_t)((struct o_103212ab_v2 *)eax), out_edx);
    if (t1 != 0u)
    {
        goto L_103212fe;
    }
L_103212dc:;
    if ((arg2->f_0 & 2u) == 0u)
    {
        goto L_103212e6;
    }
    if ((arg1->f_0 & 8u) == 0u)
    {
        goto L_103212fe;
    }
L_103212e6:;
    if (!((*arg3) & 1u))
    {
        eax = *arg3;
        goto L_103212f5;
    }
    eax = *arg3;
    if (!(arg1->f_0 & 1u))
    {
        goto L_103212fe;
    }
L_103212f5:;
    if ((((uint32_t)eax) & 2u) == 0u)
    {
        goto L_10321302;
    }
    if ((arg1->f_0 & 2u) != 0u)
    {
        goto L_10321302;
    }
L_103212fe:;
    eax = 0u;
L_10321305:;
    *out_edi = in_edi;
    return (uint32_t)eax;
L_10321302:;
    eax = 1u;
    goto L_10321305;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TypeMatch(a0, a1, a2, a3, a4, a5, a6, a7, a8) TypeMatch((struct o_103212ab_0 *)(uintptr_t)(a0), (struct o_103212ab_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
