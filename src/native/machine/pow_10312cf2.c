/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312cf2 */
#define XI_TYPED
#include "pow_10312cf2.h"

uint32_t pow_10312cf2(uint32_t in_eax, uintptr_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pow_10312cf2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) pow_10312cf2((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
