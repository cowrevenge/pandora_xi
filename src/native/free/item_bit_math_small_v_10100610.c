/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_v_10100610.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_v(uint32_t p3, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t p1 = arg_0x4;

    arg_0x8 = (uint32_t)(0x25u);

    const uint32_t p3_mod = (uint32_t)(0u - (p3 & 0xffffu));
    arg_0xc = (uint32_t)(p3_mod);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    const uint32_t eax = (item_bit_math_routine_a(p1, 0x25u, p3_mod), 0u);

    /* The tail call leaves eax/edx exactly as the callee leaves them. */
    *out_edx = (*out_edx);
    return eax;
    return eax;
}
