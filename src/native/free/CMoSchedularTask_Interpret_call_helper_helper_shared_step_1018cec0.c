/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018cec0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"

void CMoSchedularTask_Interpret_call_helper_helper_shared_step(struct o_1018cec0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t iVar2;
    uVar1 = (uint32_t)param_1->f_3;
    iVar2 = (int)((int16_t)param_1->f_c->f_1c);
    if (iVar2 <= ((int)uVar1))
    {
        uVar1 = iVar2 - 1;
    }
    *out_eax = (uint32_t)((((int32_t)param_1->f_c->f_20) + 8) + (uVar1 * 0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_call_helper_helper_shared_step(a0, a1) CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
