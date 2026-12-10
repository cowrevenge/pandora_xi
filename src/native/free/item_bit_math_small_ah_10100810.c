/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_ah_10100810.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_ah(uint32_t *sp0, uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
arg_0x8 = (uint32_t)(0x63u);

    arg2 &= 0xffffu;
    arg_0xc = (uint32_t)(arg2);

    uint32_t arg0 = arg_0x4;
    uint32_t arg1 = arg_0x8;

    uint32_t result = (item_bit_math_routine_a(arg0, arg1, arg2), 0u);

    *out_edx = in_edx;

    return result;
    return 0u;
}
