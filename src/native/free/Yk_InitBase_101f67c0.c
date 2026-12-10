/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f67c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Yk_InitBase_101f67c0.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t Yk_InitBase(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self) + 4u), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st8(self + (71), (uint8_t)(1u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)((uint16_t)(uint32_t)(int8_t)arg1));
    xi_st16(self + (30), (uint16_t)(0u));
    xi_st16(self + (32), (uint16_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (76), (uint32_t)(0u));
    xi_st8(self + (70), (uint8_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st8(self + (46), (uint8_t)(0u));
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (0), (uint32_t)(0x1033a730u));
    xi_st16(self + (38), (uint16_t)(0x12u));
    xi_st8(self + (72), (uint8_t)(0xffu));
    xi_st8(self + (44), (uint8_t)(3u));
    xi_st8(self + (45), (uint8_t)(4u));
    xi_st8(self + (47), (uint8_t)(4u));
    *out_edx = 0xffffffffu;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
