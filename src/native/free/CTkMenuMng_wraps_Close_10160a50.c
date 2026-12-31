/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160a50 */
#define XI_TYPED
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkMenuMng_wraps_Close(uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10664520;
    if (((struct o_1012cae0_v14 *)g_10664520)->f_14 == (uintptr_t)c_101608d0)
    {
        ((XI_AT(-8) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)(*out_ecx), in_eax, (*out_edx), in_esi, (struct o_10210fc0_1 *)in_esi, 0u, out_edx, &pnx_callee_esi)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_Close(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMenuMng_wraps_Close((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
