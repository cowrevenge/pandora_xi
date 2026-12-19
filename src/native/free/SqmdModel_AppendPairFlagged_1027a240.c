/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_AppendPairFlagged_1027a240.h"

void SqmdModel_AppendPairFlagged(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x102796c0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t1 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u)) >> 8u | 1u) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) * 4u - 4u), (uint32_t)(t1));
    return;
}
