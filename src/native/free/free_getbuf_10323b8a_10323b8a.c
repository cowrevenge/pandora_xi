/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323b8a */
#define XI_TYPED
#include "free_getbuf_10323b8a_10323b8a.h"
#include "fn_10312fd6_10312fd6.h"

void free_getbuf_10323b8a(struct o_10323b8a_0 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    g_109b271c = (uint32_t)(g_109b271c + 1u);
    *out_edx = in_edx;
    t1 = (XI_AT(-8) fn_10312fd6(0x1000u, &pnx_callee_ecx));
    t2 = (*out_edx);
    arg1->f_8 = t1;
    if (t1 == 0)
    {
        edx = t2;
        arg1->f_c = (uint32_t)(arg1->f_c | 4u);
        arg1->f_8 = (uintptr_t)(&arg1->p_14);
        arg1->f_18 = 2u;
    }
    else
    {
        edx = t2;
        arg1->f_c = (uint32_t)(arg1->f_c | 8u);
        arg1->f_18 = 0x1000u;
    }
    t3 = arg1->f_8;
    arg1->f_4 = 0u;
    arg1->f_0 = t3;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getbuf_10323b8a(a0, a1, a2, a3) (XI_SP(a2) free_getbuf_10323b8a((struct o_10323b8a_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
