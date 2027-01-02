/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1c70 */
#define XI_TYPED
#include "YkWndItemCtrlCrystal_rebuild_help_for_crystal_101d1c70.h"
#include "FaqHelp_Rebuild_1021c7e0.h"

void YkWndItemCtrlCrystal_rebuild_help_for_crystal(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10666e30;
    *out_eax = (XI_AT(-20) FaqHelp_Rebuild(0u, (*out_ecx), 0u, 0u, 3u, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlCrystal_rebuild_help_for_crystal(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndItemCtrlCrystal_rebuild_help_for_crystal((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
