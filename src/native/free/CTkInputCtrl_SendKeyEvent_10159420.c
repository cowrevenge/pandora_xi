/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159420 */
#define XI_TYPED
#include "CTkInputCtrl_SendKeyEvent_10159420.h"

uintptr_t CTkInputCtrl_SendKeyEvent(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_1015942f;
        case 2:
            eax = (*out_eax);
            goto E_10159432;
        default:
            break;
    }
E_10159420:;
    if (g_10578770[(int32_t)arg1] != 0)
    {
        eax = g_10578770[(int32_t)arg1];
        goto L_10159432;
    }
    eax = g_10578770[(int32_t)arg1];
E_1015942f:;
    return (uint32_t)eax & 0xffffff00u;
L_10159432:;
E_10159432:;
    *out_eax = eax;
    t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2);
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SendKeyEvent(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkInputCtrl_SendKeyEvent(((a0) == 0x1015942fu ? 1u : (a0) == 0x10159432u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
