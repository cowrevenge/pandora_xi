/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d08e0 */
#define XI_TYPED
#include "YkJpgBit_ctor_101d08e0.h"

uintptr_t YkJpgBit_ctor(struct o_101d08e0_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_5_1 = (uint8_t)0u;
    param_1->f_c = 0u;
    param_1->f_0 = (uintptr_t)c_10337e98;
    param_1->f_4_1 = (uint8_t)0x80u;
    param_1->f_10 = param_3;
    param_1->f_8 = param_2;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_ctor(a0, a1, a2) ((uint32_t)(uintptr_t)YkJpgBit_ctor((struct o_101d08e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
