/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002d80 */
#define XI_TYPED
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"

/* not converted yet: Acter_GetGlobalByte */
#ifdef XI_JUDGE32
#include "Acter_GetGlobalByte_10087110.h"
#define Acter_GetGlobalByte(a0) (Acter_GetGlobalByte)((uint32_t *)(uintptr_t)(a0))
#else
extern void Acter_GetGlobalByte(uintptr_t *);
#endif
uintptr_t CMoD3bElem_wraps_GetGlobalByte(uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (Acter_GetGlobalByte(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10002d90;
    }
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return 0u;
L_10002d90:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_10456a68);
    return 0u;
    return 0u;
}

#undef Acter_GetGlobalByte

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3bElem_wraps_GetGlobalByte(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoD3bElem_wraps_GetGlobalByte((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
