/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b70 */
#define XI_TYPED
#include "FDtSubSlot_FDtSubSlot_call_helper_10110b70.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSubSlot_FDtSubSlot_call_helper(struct o_10110b70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (FDtObject_ctor((struct o_10112550_0 *)param_1, 0, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (GNString_fn_10109110((uintptr_t)(&param_1->a_c[0]), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    param_1->f_0 = (uintptr_t)c_10332ec4;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_FDtSubSlot_call_helper(a0, a1, a2) FDtSubSlot_FDtSubSlot_call_helper((struct o_10110b70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
