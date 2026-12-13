/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101006a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_z_101006a0.h"
#include "item_bit_math_routine_a_101003e0.h"

void item_bit_math_small_z(unsigned char *self, uint32_t in_edx, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    t1 = arg_0xc;
    arg_0x8 = (uint32_t)(0x30u);
    t2 = (uint16_t)t1 * 0xau;
    arg_0xc = (uint32_t)(t2);
    item_bit_math_routine_a((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12)))); return;
}
