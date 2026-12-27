/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8cf0 */
#define XI_TYPED
#include "XiControlActor_fn_100a8cf0_100a8cf0.h"

void XiControlActor_fn_100a8cf0(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 3:
            ;
        case 0xe:
            ;
        case 0xf:
            *out_eax = 0xd48;
            return;
        case 4:
            ;
        case 8:
            *out_eax = 0xaf0;
            return;
        case 5:
            ;
        case 9:
            *out_eax = 0x1330;
            return;
        case 6:
            ;
        case 10:
            *out_eax = 0x113c;
            return;
        case 7:
            ;
        case 0xb:
            *out_eax = 0xf3c;
            return;
        default:
            *out_eax = 0;
            return;
        case 0xd:
            *out_eax = 0xc0ef;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a8cf0(a0, a1) XiControlActor_fn_100a8cf0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
