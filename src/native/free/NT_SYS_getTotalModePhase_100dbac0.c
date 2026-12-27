/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbac0 */
#define XI_TYPED
#include "NT_SYS_getTotalModePhase_100dbac0.h"

void NT_SYS_getTotalModePhase(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 1:
            *out_eax = 0x15;
            return;
        case 2:
            ;
        case 0x11:
            ;
        case 0x13:
            *out_eax = 4;
            return;
        case 3:
            *out_eax = 0x16;
            return;
        case 4:
            ;
        case 0x14:
            ;
        case 0x16:
            *out_eax = 10;
            return;
        case 5:
            ;
        case 0x12:
            ;
        case 0x17:
            *out_eax = 2;
            return;
        default:
            *out_eax = 1;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getTotalModePhase(a0, a1) NT_SYS_getTotalModePhase((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
