/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da40 */
#define XI_TYPED
#include "LobbyUiSubA_OnKey_1023da40.h"
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"

uint32_t LobbyUiSubA_OnKey(uint32_t eax, uint32_t edx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t arg0 = arg_0x4;
    uint32_t arg1 = arg_0x8;
    arg_0x4 = arg0;
    uintptr_t self = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
    arg_0x8 = arg1;
    *out_eax = arg1;
    uint32_t result = (XI_AT(-12) LobbyUiSubA_OnKey_step_EnableDrawButtonALL((struct o_10238a10_0 *)self, arg0, 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUiSubA_OnKey(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) LobbyUiSubA_OnKey((a0), (a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
