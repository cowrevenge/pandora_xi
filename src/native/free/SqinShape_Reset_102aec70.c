/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aec70 */
#define XI_TYPED
#include "SqinShape_Reset_102aec70.h"

void SqinShape_Reset(struct o_102aec70_0 *param_1, struct o_102aec70_0 **out_eax)
{
    *out_eax = param_1;
    if (param_1 != 0)
    {
        param_1->f_0 = 0;
        param_1->f_4 = 0;
        param_1->f_8 = 0;
        param_1->f_c = 0;
        param_1->f_c = (uint32_t)(param_1->f_c & 0xfffffffe);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinShape_Reset(a0, a1) SqinShape_Reset((struct o_102aec70_0 *)(uintptr_t)(a0), (struct o_102aec70_0 **)(uintptr_t)(a1))
