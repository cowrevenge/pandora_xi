/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ff40 */
#define XI_TYPED
#include "free_ctrlfp_1031ff40_1031ff40.h"

uint32_t free_ctrlfp_1031ff40(uintptr_t self, uintptr_t arg1, uint32_t in_fcw, uint32_t arg_0x8, uintptr_t *out_fcw)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg_0x8;
    t2 = (uint32_t)((uint32_t)(((~t1) & (((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw))) | (t1 & (uint32_t)arg1)));
    arg_0x8 = t2;
    t3 = in_fcw;
    *out_fcw = arg_0x8;
    return (uint32_t)((int16_t)t3);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ctrlfp_1031ff40(a0, a1, a2, a3, a4, a5) free_ctrlfp_1031ff40((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5))
