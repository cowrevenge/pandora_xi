/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107f70 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_10107f70.h"

void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step(struct o_10107f70_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x100000) == 0)
    {
        param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 | 0x100000));
        param_1->f_58 = param_2;
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step(a0, a1, a2) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step((struct o_10107f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
