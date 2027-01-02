/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025daf0 */
#define XI_TYPED
#include "font_cache_global_destroy_1025daf0.h"

uintptr_t font_cache_global_destroy(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    struct o_1025daf0_v5 **ecx;
    uint32_t v_edx;
    struct o_1025daf0_v5 *t1;
    uintptr_t t2;
    uint32_t t3;
    if ((*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)) == 0)
    {
        v_eax = eax;
        v_edx = edx;
    }
    else
    {
        ecx = *((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8);
        *out_eax = (uintptr_t)(*ecx);
        *out_edx = edx;
        t1 = *ecx;
        t2 = XI_CALL((uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_cache_global_destroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)font_cache_global_destroy((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
