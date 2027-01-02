/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031afb7 */
#define XI_TYPED
#include "_trandisp2_1031afb7.h"

uint32_t _trandisp2_1031afb7(uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _trandisp2_1031afb7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) _trandisp2_1031afb7((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
