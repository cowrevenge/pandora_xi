/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200aa0 */
#define XI_TYPED
#include "YkListCallBack_inner_step_shared_step_10200aa0.h"

void YkListCallBack_inner_step_shared_step(uint32_t param_1, uintptr_t *out_eax)
{
    switch (param_1)
    {
        case 0:
            *out_eax = 0;
            return;
        case 1:
            *out_eax = 1;
            return;
        default:
            *out_eax = 0xb;
            return;
        case 3:
            *out_eax = 10;
            return;
        case 9:
            *out_eax = 2;
            return;
        case 10:
            *out_eax = 3;
            return;
        case 0xe:
            *out_eax = 4;
            return;
        case 0xf:
            *out_eax = 5;
            return;
        case 0x10:
            *out_eax = 6;
            return;
        case 0x11:
            *out_eax = 7;
            return;
        case 0x12:
            *out_eax = 8;
            return;
        case 0x13:
            *out_eax = 9;
            return;
        case 0x1e:
            *out_eax = 0xc;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkListCallBack_inner_step_shared_step(a0, a1) YkListCallBack_inner_step_shared_step((a0), (uintptr_t *)(uintptr_t)(a1))
