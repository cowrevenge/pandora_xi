/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f450c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x86_D3DXVec2Normalize_native_102f450c.h"

uint32_t x86_D3DXVec2Normalize_native(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;
    uint32_t t2;
    ;

    t1 = (arg1 & 0xffffffu) | 0x3f000000u;
    t2 = (0xbeffffffu - arg1) >> 1u & 0xff800000u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t1) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cd440u + (arg1 >> 0xcu & 0xff8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cd444u + (arg1 >> 0xcu & 0xff8u)))) * cow_bits2f(t2)));
    return t2;
    return 0u;
}
