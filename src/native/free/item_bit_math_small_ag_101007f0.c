/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101007f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_ag_101007f0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_ag(uint32_t *sp0, uint32_t arg0, uint32_t arg1, uint32_t edx, uint32_t in_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax = arg_0xc;

    arg_0x8 = (uint32_t)(0x62u);

    eax &= 0xFFFFu;
    *out_eax = eax;

    arg_0xc = (uint32_t)(eax);

    /*
     * The original tail-jumps to 0x101003e0 with the same stack arguments.
     * The target is cdecl with three stack arguments and a bare ret, so the
     * caller pops 12 bytes.  For this unit, rt_return is given the bytes the
     * target pops itself, which is 0.
     */
    uint32_t arg2 = arg_0xc;

    uint32_t result = (item_bit_math_routine_a(arg0, arg1, arg2), 0u);

    /* Preserve edx exactly as the target leaves it. */
    *out_edx = in_edx;

    return result;
    return eax;
}
