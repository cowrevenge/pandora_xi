/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29c0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"

void CTkMsgWinData_fn_101d29c0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = (g_10662f78.f_210 & param_1) | (g_10662f78.f_214 & param_2);
    if (uVar1 == 0)
    {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(uVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
    return;
}
