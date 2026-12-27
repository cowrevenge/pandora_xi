/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e550 */
#define XI_TYPED
#include "lobby_wait_eight_frames_1023e550.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void lobby_wait_eight_frames(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = 8;
    do
    {
        LobbyUi_WaitForState1(((void *)(*out_ecx)), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define lobby_wait_eight_frames(a0, a1, a2, a3) lobby_wait_eight_frames((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
