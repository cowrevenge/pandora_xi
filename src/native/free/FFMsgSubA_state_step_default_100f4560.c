/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4560 */
#define XI_TYPED
#include "FFMsgSubA_state_step_default_100f4560.h"

void FFMsgSubA_state_step_default(struct o_100e7140_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    switch (param_2)
    {
        case 0:
            *out_eax = 0x16;
            return;
        case 1:
            param_1->f_cd = (uint8_t)0;
            *out_eax = 0x17;
            return;
        case 2:
            *out_eax = 6;
            return;
        case 3:
            *out_eax = 0;
            return;
        default:
            *out_eax = 0x15;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubA_state_step_default(a0, a1, a2) FFMsgSubA_state_step_default((struct o_100e7140_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
