/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223e90 */
#define XI_TYPED
#include "KaMenuAbilitySel_OnInitialUpdatePrimitive_10223e90.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

void KaMenuAbilitySel_OnInitialUpdatePrimitive(struct o_10223e90_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_8->f_86 = (uint8_t)0;
    (XI_AT(0) menu_abisortw_fn_10221ef0(0u, ((struct o_10221ef0_1 *)(*out_ecx)), in_eax, (*out_edx), in_esi, in_eax, (struct o_10221ef0_1 *)in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaMenuAbilitySel_OnInitialUpdatePrimitive((struct o_10223e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
