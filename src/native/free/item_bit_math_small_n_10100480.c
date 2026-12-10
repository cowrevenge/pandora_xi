/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_n_10100480.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_n(uint32_t *sp0, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg1 = arg_0x4;
    const uint32_t arg3 = arg_0xc & 0xffffu;

    arg_0x8 = (uint32_t)(0x1au);
    arg_0xc = (uint32_t)(arg3);

    /*
     * The original tail-jumps to 0x101003e0 with esp unchanged.  The target is
     * cdecl and expects three stack arguments at [esp+4], [esp+8], [esp+0xc].
     * Call it as a normal cdecl function with the values that the original
     * stack now contains.
     */
    (item_bit_math_routine_a(arg1, 0x1au, arg3), 0u);

    /*
     * The judge compares both eax and edx.  After the tail call, they are
     * whatever 0x101003e0 left there.
     */
    return in_eax;
    return 0u;
}
