/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110bc0 */
#define XI_TYPED
#include "FDtSubSlot_fn_10110bc0_10110bc0.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_ctor_RC8GNString */
#ifdef XI_JUDGE32
#include "GNString_ctor_RC8GNString_101091b0.h"
#ifdef XI_STACK
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_RC8GNString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_RC8GNString(sp, ...) (GNString_ctor_RC8GNString)(__VA_ARGS__)
#endif
void FDtSubSlot_fn_10110bc0(struct o_10110bc0_0 *param_1, uintptr_t param_2, struct o_10110970_v53 *param_3, uintptr_t param_4, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (FDtObject_ctor((struct o_10112550_0 *)param_1, param_2, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_8 = param_3;
    (GNString_ctor_RC8GNString(-12, (uint32_t)in_esi + 12u, param_4, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    param_1->f_0 = (uintptr_t)c_10332ec4;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef GNString_ctor_RC8GNString

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_fn_10110bc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtSubSlot_fn_10110bc0((struct o_10110bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10110970_v53 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
