/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160740 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_is_interface_hidden_10160740.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"

void CTkMenuMng_CTkMenuMng_is_interface_hidden(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    char cVar1;
    cVar1 = (XI_AT(-16) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(&g_10621838), (*out_eax), 0u, 1u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)(cVar1 == '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_is_interface_hidden(a0, a1, a2, a3) (XI_SP(a1) CTkMenuMng_CTkMenuMng_is_interface_hidden((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
