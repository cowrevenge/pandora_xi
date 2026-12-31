/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da40 */
#define XI_TYPED
#include "LobbyUiSubA_OnKey_1023da40.h"

/* not converted yet: LobbyUiSubA_OnKey_step_EnableDrawButtonALL */
#ifdef XI_JUDGE32
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"
#ifdef XI_STACK
#define LobbyUiSubA_OnKey_step_EnableDrawButtonALL(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(LobbyUiSubA_OnKey_step_EnableDrawButtonALL)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define LobbyUiSubA_OnKey_step_EnableDrawButtonALL(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(LobbyUiSubA_OnKey_step_EnableDrawButtonALL)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t LobbyUiSubA_OnKey_step_EnableDrawButtonALL(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define LobbyUiSubA_OnKey_step_EnableDrawButtonALL(sp, ...) (LobbyUiSubA_OnKey_step_EnableDrawButtonALL)(__VA_ARGS__)
#endif
uint32_t LobbyUiSubA_OnKey(uint32_t eax, uint32_t edx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t arg0 = arg_0x4;
    uint32_t arg1 = arg_0x8;
    arg_0x4 = arg0;
    uintptr_t self = g_10668fcc;
    arg_0x8 = arg1;
    *out_eax = arg1;
    uint32_t result = ((uint32_t)LobbyUiSubA_OnKey_step_EnableDrawButtonALL(-12, self, arg0, arg1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (arg1 & 0xFFFFFF00u) | ((*out_eax) & 0xFFu);
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

#undef LobbyUiSubA_OnKey_step_EnableDrawButtonALL

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUiSubA_OnKey(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) LobbyUiSubA_OnKey((a0), (a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
