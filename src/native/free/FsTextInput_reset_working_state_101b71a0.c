/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b71a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_reset_working_state_101b71a0.h"
#include "TextInputFiles_ClearAll_101b4f90.h"

void FsTextInput_reset_working_state(struct o_101b71a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (TextInputFiles_ClearAll((uintptr_t)((struct o_100d6670_5 *)(*out_ecx))), 0u);
    param_1->f_8c81_1 = (uint8_t)0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c84, 0x9adc)) = 0;
    param_1->f_ec2c = (uint8_t)0;
    param_1->f_ec2d = (uint8_t)0;
    param_1->f_ec2e = (uint8_t)0;
    param_1->f_ec2f = (uint8_t)0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_reset_working_state(a0, a1, a2, a3) FsTextInput_reset_working_state((struct o_101b71a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
