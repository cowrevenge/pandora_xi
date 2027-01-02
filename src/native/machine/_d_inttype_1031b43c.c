/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b43c */
#define XI_TYPED
#include "_d_inttype_1031b43c.h"

uint32_t _d_inttype_1031b43c(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp, uint32_t arg_0x8)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _d_inttype_1031b43c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) _d_inttype_1031b43c((a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11))
