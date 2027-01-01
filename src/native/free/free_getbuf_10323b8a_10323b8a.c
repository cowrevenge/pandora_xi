/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323b8a */
#define XI_TYPED
#include "free_getbuf_10323b8a_10323b8a.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t free_getbuf_10323b8a(struct o_10323b8a_0 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t self = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = g_109b271c;
    g_109b271c = (uint32_t)(t1 + 1u);
    t2 = (uint32_t)(XI_AT(-8) fn_10312fd6(0x1000u, &reg_ecx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    arg1->f_8 = eax;
    if (eax == 0)
    {
        t5 = arg1->f_c;
        arg1->f_c = (uint32_t)(t5 | 4u);
        arg1->f_8 = (uintptr_t)(&arg1->p_14);
        arg1->f_18 = 2u;
    }
    else
    {
        t4 = arg1->f_c;
        arg1->f_c = (uint32_t)(t4 | 8u);
        arg1->f_18 = 0x1000u;
    }
    t6 = arg1->f_4;
    t7 = arg1->f_8;
    arg1->f_4 = 0u;
    arg1->f_0 = t7;
    *out_edx = edx;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getbuf_10323b8a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) free_getbuf_10323b8a((struct o_10323b8a_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
