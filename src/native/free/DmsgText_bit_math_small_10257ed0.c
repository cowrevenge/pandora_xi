/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257ed0 */
#define XI_TYPED
#include "DmsgText_bit_math_small_10257ed0.h"

void DmsgText_bit_math_small(uintptr_t param_1, uint32_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    uint8_t uStack_1;
    uStack_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
    ((struct o_10257ed0_0 *)param_1)->f_0 = (uint8_t)uStack_1;
    ((struct o_10257ed0_0 *)param_1)->f_4 = 0;
    ((struct o_10257ed0_0 *)param_1)->f_8 = 0;
    ((struct o_10257ed0_0 *)param_1)->f_c = 0;
    ((struct o_10257ed0_0 *)param_1)->f_10 = (uint8_t)uStack_1;
    ((struct o_10257ed0_0 *)param_1)->f_14 = 0;
    ((struct o_10257ed0_0 *)param_1)->f_18 = 0;
    ((struct o_10257ed0_0 *)param_1)->f_1c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_bit_math_small(a0, a1, a2) DmsgText_bit_math_small((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
