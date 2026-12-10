/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102726b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_bit_math_routine_102726b0.h"

void StAvatar_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    if (arg2 != 0xffffffffu) goto L_102726d5;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099c604u + arg1 * 0x180u)) ^ 1u;
    xi_st32(XI_PTR(unsigned char *, 0x1099c604u + arg1 * 0x180u), (uint32_t)(t1));
    return;
L_102726d5: ;
    if (arg2 == 0u) goto L_102726ee;
    xi_st32(XI_PTR(unsigned char *, 0x1099c604u + arg1 * 0x180u), (uint32_t)(1u));
    return;
L_102726ee: ;
    xi_st32(XI_PTR(unsigned char *, 0x1099c604u + arg1 * 0x180u), (uint32_t)(0u));
    *out_edx = arg1 * 0x180u;
    return;
}
