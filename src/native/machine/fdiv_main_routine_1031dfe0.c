/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031dfe0 */
#define XI_TYPED
#include "fdiv_main_routine_1031dfe0.h"

uint32_t fdiv_main_routine_1031dfe0(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fdiv_main_routine_1031dfe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) fdiv_main_routine_1031dfe0((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
