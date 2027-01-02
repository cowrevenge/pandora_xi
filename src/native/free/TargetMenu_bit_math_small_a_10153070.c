/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153070 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_bit_math_small_a_10153070.h"

uint32_t TargetMenu_bit_math_small_a(uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    if ((*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)arg1) * XI_BY(4, 8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)arg1) * XI_BY(4, 8)));
        goto L_10153082;
    }
    eax = (uintptr_t)(*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)arg1) * XI_BY(4, 8)));
    return (uint32_t)eax & 0xffffff00u;
L_10153082:;
    return (arg2 & 0xffffff00u) | (((struct o_10152f20_v35 *)eax)->f_34 == arg2);
    return (uint32_t)eax;
}
