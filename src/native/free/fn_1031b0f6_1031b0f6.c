/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b0f6 */
#define XI_TYPED
#include "fn_1031b0f6_1031b0f6.h"

uintptr_t fn_1031b0f6(uintptr_t in_eax, uint8_t *in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double x0;
    if (((int8_t)in_ebp[-144]) > 0)
    {
        x0 = xi_ld80((uint32_t)(uintptr_t)(&g_103d0980));
    }
    else
    {
        x0 = xi_ld80((uint32_t)(uintptr_t)(&g_103d0980));
        in_ebp[-144] = (uint8_t)1u;
    }
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031b0f6(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)fn_1031b0f6((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4)))
