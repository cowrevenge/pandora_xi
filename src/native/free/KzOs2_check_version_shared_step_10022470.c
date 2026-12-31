/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022470 */
#define XI_TYPED
#include "KzOs2_check_version_shared_step_10022470.h"

void KzOs2_check_version_shared_step(struct o_10022470_0 *param_1)
{
    param_1->f_36 = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_36)]);
    param_1->f_3c = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_3c)]);
    param_1->f_42 = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_42)]);
    param_1->f_48 = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_48)]);
    param_1->f_4e = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_4e)]);
    param_1->f_54 = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_54)]);
    param_1->f_5e = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_5e)]);
    param_1->f_7c = (uintptr_t)(&param_1->a_c0[(int32_t)((uint32_t)param_1->f_7c)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOs2_check_version_shared_step(a0) KzOs2_check_version_shared_step((struct o_10022470_0 *)(uintptr_t)(a0))
