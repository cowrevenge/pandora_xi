/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158b40 */
#define XI_TYPED
#include "Target_ActOrTrySubSelect_10158b40.h"
#include "Target_TrySubSelect_10158b00.h"

/* not converted yet: CTkInputCtrl_LockTarget */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_LockTarget_101587f0.h"
#ifdef XI_STACK
#define CTkInputCtrl_LockTarget(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkInputCtrl_LockTarget)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkInputCtrl_LockTarget(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkInputCtrl_LockTarget)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkInputCtrl_LockTarget(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_LockTarget(sp, ...) (CTkInputCtrl_LockTarget)(__VA_ARGS__)
#endif
void Target_ActOrTrySubSelect(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    if (param_1 == 0)
    {
        *out_eax = ((XI_AT(-64) Target_TrySubSelect((struct o_10158b00_0 *)((struct o_10158b40_8 *)(*out_ecx)), 0u, param_1, (uintptr_t)((struct o_10158b40_8 *)(*out_ecx)), (uint32_t)(*out_edx))), 0u);
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = ((uint32_t)CTkInputCtrl_LockTarget(-8, 0x0u, (uintptr_t)((struct o_10158b40_8 *)(*out_ecx)), (*out_eax), param_1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef CTkInputCtrl_LockTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_ActOrTrySubSelect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Target_ActOrTrySubSelect((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
