/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed550 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_GetHelp_101ed550.h"

uintptr_t YkWndGuildBuyCtrl_GetHelp(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    return XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)14u, (uintptr_t)47u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_GetHelp(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndGuildBuyCtrl_GetHelp((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
