/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101006c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_aa_101006c0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_aa(uint32_t *sp0, uint32_t arg3, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg1 = arg_0x4;

    arg_0x8 = (uint32_t)(0x31u);

    arg3 &= 0xffffu;
    arg_0xc = (uint32_t)(arg3);

    return (item_bit_math_routine_a(arg1, 0x31u, arg3), 0u);
    return 0u;
}
