/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101612d0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"

uintptr_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx)
{
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            goto E_101612da;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            goto E_101612df;
        case 3:
            ecx = in_ecx;
            goto E_101612f7;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            goto E_101612fc;
        default:
            break;
    }
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_101612df;
    }
E_101612da:;
    return 0u;
L_101612df:;
E_101612df:;
    if (((int32_t)((uint32_t)arg1 & 0x1fu)) >= 0)
    {
        eax = (uint32_t)arg1 & 0x1fu;
    }
    else
    {
    E_101612f7:;
        eax = ((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u;
    }
E_101612fc:;
    return ((((uint32_t)eax * 2u) + (uint32_t)ecx) + ((((uint16_t)arg1) >> 5u) * 0x40u)) + 0x2d010u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(((a0) == 0x101612dau ? 1u : (a0) == 0x101612dfu ? 2u : (a0) == 0x101612f7u ? 3u : (a0) == 0x101612fcu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
