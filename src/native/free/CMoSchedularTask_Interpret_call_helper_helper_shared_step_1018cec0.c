/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018cec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"

void CMoSchedularTask_Interpret_call_helper_helper_shared_step(struct o_1018cec0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t iVar2;
    uVar1 = (uint32_t)param_1->a_0[0].f_3_1;
    iVar2 = (int)((int16_t)(*(struct o_n22311 **)((unsigned char *)param_1 + XI_BY(0xc, 0x18)))->a_0[0].f_1c_2);
    if (iVar2 <= ((int)uVar1))
    {
        uVar1 = iVar2 - 1;
    }
    *out_eax = (uint32_t)((((int32_t)(*(uintptr_t *)((unsigned char *)(*(struct o_n22311 **)((unsigned char *)param_1 + XI_BY(0xc, 0x18))) + XI_BY(0x20, 0x40)))) + 8) + (uVar1 * 0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_call_helper_helper_shared_step(a0, a1) CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
