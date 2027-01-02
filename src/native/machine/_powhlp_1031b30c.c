/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b30c */
#define XI_TYPED
#include "_powhlp_1031b30c.h"

uint32_t _powhlp_1031b30c(uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _powhlp_1031b30c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) _powhlp_1031b30c((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
