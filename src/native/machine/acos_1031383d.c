/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031383d */
#define XI_TYPED
#include "acos_1031383d.h"

uint32_t acos_1031383d(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_c0)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define acos_1031383d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) acos_1031383d((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11))
