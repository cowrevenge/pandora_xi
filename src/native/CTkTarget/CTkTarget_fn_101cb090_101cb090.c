/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb090 */
#define XI_TYPED
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkCommon_draw_gauge_101cb000.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t CTkTarget_fn_101cb090(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_n8910 **piVar1;
    piVar1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n8910 **)pnx_callee_eax));
    return ((XI_AT(-28) YkCommon_draw_gauge(param_1, param_2, (*piVar1)->f_184, (*piVar1)->f_98, param_3, (struct x_menu_conf1 *)param_4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_fn_101cb090(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkTarget_fn_101cb090((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
