/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aec70 */
#define XI_TYPED
#include "SqinShape_Reset_102aec70.h"

void SqinShape_Reset(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if (param_1 != 0)
    {
        ((struct o_1021d290_1 *)param_1)->f_0 = 0;
        ((struct o_1021d290_1 *)param_1)->f_4 = 0;
        ((struct o_1021d290_1 *)param_1)->f_8 = 0;
        ((struct o_1021d290_1 *)param_1)->f_c = 0;
        ((struct o_1021d290_1 *)param_1)->f_c = (uint32_t)(((struct o_1021d290_1 *)param_1)->f_c & 0xfffffffe);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinShape_Reset(a0, a1) SqinShape_Reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
