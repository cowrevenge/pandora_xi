/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d600 */
#define XI_TYPED
#include "CEnv_CEnv_UpdateStereoMode_wrapper_1000d600.h"
#include "CEnv_UpdateStereoMode_1000d630.h"

void CEnv_CEnv_UpdateStereoMode_wrapper(struct o_1000d600_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_edx = 1u;
    param_1->a_0_148[0].f_18 = 0;
    param_1->f_1c_2 = (uint16_t)0;
    param_1->f_1e_2 = (uint16_t)1;
    param_1->a_0_148[0].f_20 = 0;
    param_1->f_14_1 = (uint8_t)1;
    (CEnv_UpdateStereoMode((struct o_1000d630_0 *)((struct o_1000d600_v5 *)(*out_eax)), out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_CEnv_UpdateStereoMode_wrapper(a0, a1, a2) CEnv_CEnv_UpdateStereoMode_wrapper((struct o_1000d600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
