/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9a40 */
#define XI_TYPED
#include "nt_game_shutdown_if_running_100d9a40.h"
#include "ntGameEnd_101034e0.h"

uint32_t nt_game_shutdown_if_running(uint8_t *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    if ((*self) != 0u)
    {
        goto L_100d9a48;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100d9a48:;
    *self = (uint8_t)0u;
    *out_eax = in_eax;
    t1 = (XI_AT(-4) ntGameEnd(((void *)(*out_ecx)), (uint32_t)reg_edx, &pnx_callee_eax, out_ecx, &reg_edx));
    if (((uint8_t)t1) == 1u)
    {
        goto L_100d9a57;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100d9a57:;
    t2 = g_103601bc;
    ((struct o_10013ad0_v21 *)t2)->f_98 = 0u;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_game_shutdown_if_running(a0, a1, a2, a3, a4) (XI_SP(a2) nt_game_shutdown_if_running((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
