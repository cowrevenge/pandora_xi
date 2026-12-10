/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_bit_math_small_a_10153070.h"

uint32_t TargetMenu_bit_math_small_a(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10578548u + arg1 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10578548u + arg1 * 4u));
        goto L_10153082;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10578548u + arg1 * 4u));
    return eax & 0xffffff00u;
L_10153082: ;
    return (arg2 & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (52)) == arg2;
    return eax;
}
