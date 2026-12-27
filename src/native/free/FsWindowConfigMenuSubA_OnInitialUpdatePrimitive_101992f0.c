/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101992f0 */
#define XI_TYPED
#include "FsWindowConfigMenuSubA_OnInitialUpdatePrimitive_101992f0.h"

/* not converted yet: menu_conf3win_fn_101addc0 */
#ifdef XI_JUDGE32
#include "menu_conf3win_fn_101addc0_101addc0.h"
#ifdef XI_STACK
#define menu_conf3win_fn_101addc0(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define menu_conf3win_fn_101addc0(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t menu_conf3win_fn_101addc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define menu_conf3win_fn_101addc0(sp, ...) (menu_conf3win_fn_101addc0)(__VA_ARGS__)
#endif
void FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(struct o_101992f0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t uVar1;
    uVar1 = menu_conf3win_fn_101addc0(-12, 0x646e6977, 0x19b, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx, 0x646e6977, 0x19b);
    param_1->a_0[10].f_0 = uVar1;
    return;
}

#undef menu_conf3win_fn_101addc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) FsWindowConfigMenuSubA_OnInitialUpdatePrimitive((struct o_101992f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
