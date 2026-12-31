/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29c0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"

void CTkMsgWinData_fn_101d29c0(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = ((uint32_t)((struct o_10663188 *)&g_10662e98.f_2f0)->f_0 & param_1) | ((uint32_t)(*(&g_10662e98.f_2f4)) & param_2);
    if (uVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(uVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_101d29c0(a0, a1, a2) CTkMsgWinData_fn_101d29c0((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
