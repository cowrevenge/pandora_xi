/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_10162f60.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo_10162fb0.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10621940;
    *out_esi = (*out_ecx);
    uintptr_t iVar1;
    iVar1 = (XI_AT(-12) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, 0u, g_10621940, (*out_edx), in_esi, (struct o_10162fb0_5 *)in_esi, g_10621940, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 == 0)
    {
        (XI_AT(-12) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, 0u, g_1062193c, (*out_edx), in_esi, (struct o_10162fb0_5 *)in_esi, g_1062193c, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        return;
    }
    (XI_AT(-16) CTkDrawMessageWindow_fn_10162f30(0u, 0, 0u, 0, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    (XI_AT(-16) CTkDrawMessageWindow_fn_10162f30(0u, 0, 1, 1, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
