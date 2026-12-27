/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f450c */
#define XI_TYPED
#include "x86_D3DXVec2Normalize_native_102f450c.h"

uint32_t x86_D3DXVec2Normalize_native(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    uint32_t t2;
    t1 = (arg1 & 0xffffffu) | 0x3f000000u;
    t2 = ((0xbeffffffu - arg1) >> 1u) & 0xff800000u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t1) * ((double)(*(float *)&g_103cd440[(int32_t)((arg1 >> 0xcu) & 0xff8u)]))) + ((double)(*(float *)&g_103cd444[(int32_t)((arg1 >> 0xcu) & 0xff8u)]))) * cow_bits2f(t2)));
    return t2;
    return 0u;
}
