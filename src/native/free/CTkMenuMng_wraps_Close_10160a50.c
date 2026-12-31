/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160a50 */
#define XI_TYPED
#include "CTkMenuMng_wraps_Close_10160a50.h"

/* not converted yet: menu_holdtime_fn_10210fc0 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210fc0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210fc0)((a0), (struct menu_holdtime *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define menu_holdtime_fn_10210fc0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210fc0)((a0), (struct menu_holdtime *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210fc0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210fc0(sp, ...) (menu_holdtime_fn_10210fc0)(__VA_ARGS__)
#endif
void CTkMenuMng_wraps_Close(uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10664520;
    if (((struct o_1012cae0_v14 *)g_10664520)->f_14 == (uintptr_t)c_101608d0)
    {
        (menu_holdtime_fn_10210fc0(-8, 0x0u, (*out_ecx), in_eax, (*out_edx), in_esi, in_esi, 0u, out_edx, &pnx_callee_esi), 0u);
    }
    return;
}

#undef menu_holdtime_fn_10210fc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_Close(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMenuMng_wraps_Close((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
