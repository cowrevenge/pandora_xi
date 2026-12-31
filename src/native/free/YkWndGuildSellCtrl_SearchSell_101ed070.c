/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed070 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_SearchSell_101ed070.h"
#include "YkWndGuildSellCtrl_find_list_entry_101ed020.h"

void YkWndGuildSellCtrl_SearchSell(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)(XI_AT(-8) YkWndGuildSellCtrl_find_list_entry(0u, (struct o_101ed020_1 *)((struct o_101ed020_11 *)(*out_ecx)), (*out_eax), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(iVar1 != 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_SearchSell(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndGuildSellCtrl_SearchSell((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
