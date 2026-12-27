/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101992f0 */
#define XI_TYPED
#include "FsWindowConfigMenuSubA_OnInitialUpdatePrimitive_101992f0.h"

/* not converted yet: menu_conf3win_fn_101addc0 */
#ifdef XI_JUDGE32
#include "menu_conf3win_fn_101addc0_101addc0.h"
#define menu_conf3win_fn_101addc0(a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t menu_conf3win_fn_101addc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, ...);
#endif
void FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(struct o_101992f0_0 *param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    uVar1 = ((uint32_t)menu_conf3win_fn_101addc0(0x646e6977, 0x19b, (uintptr_t)param_1, *out_edx, &pnx_callee_eax, (uintptr_t)out_edx, 0x646e6977, 0x19b));
    param_1->f_28 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3) FsWindowConfigMenuSubA_OnInitialUpdatePrimitive((struct o_101992f0_0 *)(uintptr_t)(a0), (a1), (a3))
