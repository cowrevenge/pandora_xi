/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b90 */
#define XI_TYPED
#include "FDtSubSlot_ctor_10110b90.h"
#include "FDtObject_ctor_10112550.h"
#include "FDtSubSlot_FDtSubSlot_assign_10110bf0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSubSlot_ctor(struct o_10110b90_0 *param_1, struct o_10110b90_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (FDtObject_ctor((struct o_10112550_0 *)param_1, 0, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (GNString_fn_10109110((uintptr_t)(&param_1->a_c[0]), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    param_1->f_0 = (uintptr_t)c_10332ec4;
    *out_eax = (XI_AT(-12) FDtSubSlot_FDtSubSlot_assign((struct o_10110bf0_0 *)param_1, (struct o_10110bf0_1 *)param_2, (uint32_t)(*out_edx), out_edx));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) FDtSubSlot_ctor((struct o_10110b90_0 *)(uintptr_t)(a0), (struct o_10110b90_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
