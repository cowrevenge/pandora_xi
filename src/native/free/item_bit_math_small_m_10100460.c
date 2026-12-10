/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_m_10100460.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_m(uint32_t *sp0, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg0 = arg_0x4;

    arg2 &= 0xFFFFu;
    arg2 = (uint32_t)(0u - arg2);

    arg_0x8 = (uint32_t)(0x1Du);
    arg_0xc = (uint32_t)(arg2);

    (item_bit_math_routine_a(arg0, 0x1Du, arg2), 0u);

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
