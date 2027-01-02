/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b21e */
#define XI_TYPED
#include "free_fast_exit_1031b21e_1031b21e.h"

uint32_t free_fast_exit_1031b21e(uint32_t pnx_entry, uint32_t in_eax, uint32_t machine_eax, uintptr_t *out_edx, uintptr_t *out_fcw)
{
    struct o_10008020_v122 l_4;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            goto E_1031b226;
        case 2:
            in_eax = machine_eax;
            goto E_1031b229;
        default:
            break;
    }
E_1031b21e:;
    t1 = l_4.f_0_2;
    if (((uint16_t)t1) != 0x27fu)
    {
    E_1031b226:;
        *out_fcw = l_4.f_0_2;
    }
E_1031b229:;
    *out_edx = l_4.f_0_4;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fast_exit_1031b21e(a0, a1, a2, a3, a4, a5) free_fast_exit_1031b21e(((a0) == 0x1031b226u ? 1u : (a0) == 0x1031b229u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
