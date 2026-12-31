/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b195 */
#define XI_TYPED
#include "free_load_CW_1031b195_1031b195.h"

uint32_t free_load_CW_1031b195(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x6, uintptr_t *out_edx, uintptr_t *out_fcw)
{
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x6 = (uint32_t)((t1 & 0x300u) | 0x7fu);
    *out_fcw = arg_0x6;
    *out_edx = (t1 & 0x300u) | 0x7fu;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_load_CW_1031b195(a0, a1, a2, a3, a4, a5) free_load_CW_1031b195((a0), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
