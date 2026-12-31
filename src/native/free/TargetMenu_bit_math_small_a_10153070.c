/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153070 */
#define XI_TYPED
#include "TargetMenu_bit_math_small_a_10153070.h"

uint32_t TargetMenu_bit_math_small_a(uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    if ((&g_10578498.a_68[0].f_48)[(int32_t)arg1] != 0)
    {
        eax = (&g_10578498.a_68[0].f_48)[(int32_t)arg1];
        goto L_10153082;
    }
    eax = (&g_10578498.a_68[0].f_48)[(int32_t)arg1];
    return (uint32_t)eax & 0xffffff00u;
L_10153082:;
    return (arg2 & 0xffffff00u) | (((struct o_10152f20_v11 *)eax)->f_34 == arg2);
    return (uint32_t)eax;
}
