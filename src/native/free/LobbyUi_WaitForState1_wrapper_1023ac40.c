/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ac40 */
#define XI_TYPED
#include "LobbyUi_WaitForState1_wrapper_1023ac40.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void LobbyUi_WaitForState1_wrapper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = 0x22;
    do
    {
        (XI_AT(-8) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUi_WaitForState1_wrapper(a0, a1, a2, a3) (XI_SP(a1) LobbyUi_WaitForState1_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
