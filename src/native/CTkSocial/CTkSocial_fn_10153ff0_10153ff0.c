/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153ff0 */
#define XI_TYPED
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_MessageSetCtor_10154070.h"
#include "fn_103134c6_103134c6.h"

void CTkSocial_fn_10153ff0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((g_10578764 & 1) == 0)
    {
        g_10578764 = (uint32_t)(g_10578764 | 1);
        *out_eax = (TargetMenu_MessageSetCtor((struct o_10154070_0 *)(&g_105786d8), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        *out_eax = (XI_AT(-8) fn_103134c6(269828144u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_105786d8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSocial_fn_10153ff0(a0, a1, a2, a3) (XI_SP(a0) CTkSocial_fn_10153ff0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
