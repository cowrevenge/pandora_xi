/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101006e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_ab_101006e0.h"
#include "item_bit_math_routine_a_101003e0.h"

void item_bit_math_small_ab(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t t1;
    t1 = arg_0xc;
    arg_0x8 = (uint32_t)(0x32u);
    arg_0xc = (uint32_t)((uint16_t)t1);
    item_bit_math_routine_a(arg_0x4, arg_0x8, arg_0xc); return;
}
