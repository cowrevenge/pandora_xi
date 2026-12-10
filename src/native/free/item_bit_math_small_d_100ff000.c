/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_d_100ff000.h"
#include "item_bit_math_routine_100fefa0.h"

uint32_t item_bit_math_small_d(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = item_bit_math_routine(arg1, arg2, arg2);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_100ff02d;
    }
    edx = t2;
    if ((uint16_t)arg4 >= 6u) goto L_100ff02d;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, arg3 + (uint16_t)arg4 * 4u));
L_100ff02d: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
