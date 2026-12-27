/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008ed0 */
#define XI_TYPED
#include "DirectInput_ApplyRumble_inner_step_10008ed0.h"

uintptr_t DirectInput_ApplyRumble_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            goto E_10008ed9;
        case 2:
            eax = (uint32_t)(*out_eax);
            goto E_10008ee2;
        case 3:
            eax = (uint32_t)(*out_eax);
            goto E_10008ef4;
        default:
            break;
    }
E_10008ed0:;
    if (g_1045654c == 0)
    {
        goto L_10008ef4;
    }
E_10008ed9:;
    if (g_10456554 == 0)
    {
        goto L_10008ef4;
    }
    eax = g_10456554;
E_10008ee2:;
    *out_eax = eax;
    t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)arg1, (uintptr_t)arg2);
    return t1;
L_10008ef4:;
E_10008ef4:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_ApplyRumble_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) DirectInput_ApplyRumble_inner_step(((a0) == 0x10008ed9u ? 1u : (a0) == 0x10008ee2u ? 2u : (a0) == 0x10008ef4u ? 3u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
