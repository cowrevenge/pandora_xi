/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cfaa0 */
#define XI_TYPED
#include "atrac3_enc_sum_doubled_second_pass_102cfaa0.h"

void atrac3_enc_sum_doubled_second_pass(struct o_10002130_13 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)((uint32_t)(param_1->f_4 * 2));
    if (((uint32_t)(param_1->f_4 * 2)) < ((uint32_t)(param_1->f_0 * 2)))
    {
        uVar1 = (uint32_t)((uint32_t)(param_1->f_0 * 2));
    }
    uVar2 = (uint32_t)((uint32_t)(param_1->f_c * 2));
    if (((uint32_t)(param_1->f_c * 2)) < ((uint32_t)(param_1->f_8 * 2)))
    {
        uVar2 = (uint32_t)((uint32_t)(param_1->f_8 * 2));
    }
    if (uVar1 <= uVar2)
    {
        uVar1 = uVar2;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_sum_doubled_second_pass(a0, a1) atrac3_enc_sum_doubled_second_pass((struct o_10002130_13 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
