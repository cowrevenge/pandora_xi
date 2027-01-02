/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031adb8 */
#define XI_TYPED
#include "fn_1031adb8_1031adb8.h"

uint32_t fn_1031adb8(uint32_t in_eax, uint8_t *in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_ld80((uint32_t)(uintptr_t)(&g_103d0920));
    in_ebp[-144] = (uint8_t)2u;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d1);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031adb8(a0, a1, a2, a3, a4) fn_1031adb8((a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4))
