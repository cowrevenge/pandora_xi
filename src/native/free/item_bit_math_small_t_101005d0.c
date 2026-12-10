/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101005d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_t_101005d0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_t(uint32_t *sp0, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t p1 = arg_0x4;
    uint32_t p3 = arg_0xc & 0xffffu;

    arg_0x8 = (uint32_t)(0x23u);
    arg_0xc = (uint32_t)(p3);

    uint32_t result = (item_bit_math_routine_a(p1, 0x23u, p3), 0u);

    /* Preserve the tail-callee's edx as observed by the caller. */
    /* If cow_cdecl already updated in_edx, this is a no-op; if not, leave it as-is. */
    return result;
    return 0u;
}
