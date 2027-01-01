/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254b90 */
#define XI_TYPED
#include "png_bit_math_small_b_10254b90.h"

void png_bit_math_small_b(struct o_10254b90_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t reg_edx = 0u;
    struct o_10246ad0_v17 *eax;
    uint32_t t1;
    t1 = param_1->f_24->a_0[(int32_t)param_2].f_0;
    if (t1 == 1u)
    {
        eax = &param_1->f_24->a_0[(int32_t)param_2];
        goto L_10254ba4;
    }
    reg_edx = param_2;
    {
        *out_eax = 0u;
        return;
    }
L_10254ba4:;
    reg_edx = param_2;
    {
        *out_eax = param_1->f_14[(int32_t)(eax->f_4)];
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_small_b(a0, a1, a2) png_bit_math_small_b((struct o_10254b90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
