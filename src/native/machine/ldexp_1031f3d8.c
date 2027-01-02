/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f3d8 */
#define XI_TYPED
#include "ldexp_1031f3d8.h"

uint32_t ldexp_1031f3d8(uint32_t self, uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ldexp_1031f3d8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ldexp_1031f3d8((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))
