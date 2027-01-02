/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052d20 */
#define XI_TYPED
#include "DistInit_ReturnOne_10052d20.h"

uintptr_t DistInit_ReturnOne(uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DistInit_ReturnOne(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DistInit_ReturnOne((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3)))
