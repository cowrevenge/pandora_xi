/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d09c0 */
#define XI_TYPED
#include "YkJpgBit_WriteByte_101d09c0.h"

uintptr_t YkJpgBit_WriteByte(struct o_101d09c0_0 *param_1, uint32_t param_2)
{
    uintptr_t eax;
    uintptr_t t1;
    if (((int32_t)param_1->f_c) >= ((int32_t)param_1->f_10))
    {
        eax = param_1->f_c;
    }
    else
    {
        eax = param_1->f_c;
        *(uint8_t *)(eax + param_1->f_8) = (uint8_t)((uint8_t)param_2);
        t1 = (uint32_t)param_1->f_c + 1u;
        param_1->f_c = t1;
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_WriteByte(a0, a1) ((uint32_t)(uintptr_t)YkJpgBit_WriteByte((struct o_101d09c0_0 *)(uintptr_t)(a0), (a1)))
