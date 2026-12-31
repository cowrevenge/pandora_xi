/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101575e0 */
#define XI_TYPED
#include "CTkInputCtrl_ctor_101575e0.h"
#include "CKaTarget_ctor_10159530.h"
#include "CTkInputCtrl_fn_101579b0_101579b0.h"

/* not converted yet: CTkInputCtrl_Init */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_Init_101578f0.h"
#define CTkInputCtrl_Init(a0, a1, a2, a3, a4, a5, a6) (CTkInputCtrl_Init)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkInputCtrl_Init(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkInputCtrl_ctor(uintptr_t param_1, struct o_101575e0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_eax = (CKaTarget_ctor(param_1, out_eax, out_edx), (*out_eax));
    *out_eax = (CKaTarget_ctor((uintptr_t)(&in_esi->f_28), out_eax, out_edx), (*out_eax));
    *out_eax = (CTkInputCtrl_Init((uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    *out_eax = (CTkInputCtrl_fn_101579b0((struct o_101579b0_0 *)in_esi), 0u);
    *out_eax = param_1;
    return;
}

#undef CTkInputCtrl_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ctor(a0, a1, a2, a3, a4, a5) CTkInputCtrl_ctor((uintptr_t)(uintptr_t)(a0), (struct o_101575e0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
