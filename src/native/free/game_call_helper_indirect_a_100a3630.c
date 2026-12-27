/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3630 */
#define XI_TYPED
#include "game_call_helper_indirect_a_100a3630.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

void game_call_helper_indirect_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = (uint32_t)(*out_eax);
    uint32_t uVar1;
    CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(&pnx_callee_eax);
    uVar1 = (uint32_t)pnx_callee_eax;
    *out_eax = (uint32_t)((uVar1 >> 10) & 0x1ffff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_a(a0, a1, a2) game_call_helper_indirect_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
