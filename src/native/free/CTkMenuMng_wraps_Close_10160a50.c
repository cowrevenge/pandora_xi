/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160a50 */
#define XI_TYPED
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

uintptr_t CTkMenuMng_wraps_Close(uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_1012cae0_v16 *)g_10664520)->f_14;
    if (t1 != (uintptr_t)c_101608d0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_10664520;
        reg_eax = in_eax;
        t2 = (XI_AT(-8) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)ecx, reg_eax, (*out_edx), reg_esi, (struct o_10210fc0_1 *)reg_esi, 0u, out_edx, &pnx_callee_esi));
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_Close(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuMng_wraps_Close((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
