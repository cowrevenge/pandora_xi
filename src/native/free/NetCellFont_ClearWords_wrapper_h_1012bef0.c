/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ClearWords_wrapper_h_1012bef0.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t NetCellFont_ClearWords_wrapper_h(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x103333c8u));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
