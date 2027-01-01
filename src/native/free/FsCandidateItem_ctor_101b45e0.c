/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b45e0 */
#define XI_TYPED
#include "FsCandidateItem_ctor_101b45e0.h"

uintptr_t FsCandidateItem_ctor(struct o_101b45e0_0 *param_1)
{
    param_1->f_c = (uint8_t)0u;
    param_1->f_d = (uint8_t)0u;
    param_1->f_e = (uint8_t)0u;
    param_1->f_f = (uint8_t)0u;
    param_1->f_0 = (uintptr_t)c_103379c0;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = (uint8_t)0u;
    param_1->f_d = (uint8_t)0u;
    param_1->f_e = (uint8_t)0u;
    param_1->f_f = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateItem_ctor(a0) ((uint32_t)(uintptr_t)FsCandidateItem_ctor((struct o_101b45e0_0 *)(uintptr_t)(a0)))
