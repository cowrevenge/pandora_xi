/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkInit_step_ClearWords_1014d970.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t TkInit_step_ClearWords(unsigned char *self, uint32_t in_df)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st16(self + (30), (uint16_t)(0u));
    xi_st16(self + (32), (uint16_t)(0u));
    xi_st16(self + (34), (uint16_t)(0u));
    xi_st16(self + (84), (uint16_t)(0u));
    xi_st16(self + (86), (uint16_t)(0u));
    xi_st16(self + (88), (uint16_t)(0u));
    xi_st16(self + (90), (uint16_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10334d60u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(eax));
    xi_st32(self + (72), (uint32_t)(eax));
    xi_st32(self + (76), (uint32_t)(eax));
    xi_st32(self + (80), (uint32_t)(eax));
    xi_st32(self + (84), (uint32_t)(eax));
    xi_st32(self + (88), (uint32_t)(eax));
    xi_st16(self + (92), (uint16_t)(5u));
    xi_st32(self + (96), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
