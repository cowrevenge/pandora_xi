/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_addNode_1010d090.h"

uint32_t FDtHist_do_addNode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(self + (20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(self + (4), (uint32_t)(0x10332e88u));
    xi_st8(self + (8), (uint8_t)(1u));
    xi_st16(self + (10), (uint16_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(self + (52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(self + (36), (uint32_t)(0x10332e8cu));
    xi_st8(self + (40), (uint8_t)(1u));
    xi_st16(self + (42), (uint16_t)(0u));
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st16(self + (68), (uint16_t)(0u));
    xi_st16(self + (72), (uint16_t)(0u));
    xi_st16(self + (70), (uint16_t)(0u));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010d3e0u)(arg2, 0u);
    t1 = in_edx;
    *out_edx = t1;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
