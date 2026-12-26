/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_bi_10100bf0.h"
#include "item_bit_math_routine_b_10100850.h"

uint32_t item_bit_math_small_bi(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint16_t)arg3 * 0x14u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (item_bit_math_routine_b(arg1, 1u, 0x35u, t1, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}
