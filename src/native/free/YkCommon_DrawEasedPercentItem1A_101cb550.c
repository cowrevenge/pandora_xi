/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb550 */
#define XI_TYPED
#include "YkCommon_DrawEasedPercentItem1A_101cb550.h"
#include "YkCommon_DrawEasedPercentUnitScale_101cb500.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkCommon_DrawEasedPercentItem1A(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, struct x_menu_conf1 *param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_n17037 **piVar1;
    piVar1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n17037 **)pnx_callee_eax));
    return ((XI_AT(-40) YkCommon_DrawEasedPercentUnitScale((void *)param_1, param_2, (*piVar1)->f_184, (*piVar1)->f_98, 0x80001080, 0x80801000, param_3, (uintptr_t)param_4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawEasedPercentItem1A(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkCommon_DrawEasedPercentItem1A((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
