/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a0a0 */
#define XI_TYPED
#include "KzModelHd_SetTexResID_1002a0a0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: KzOSM_KzOSM_dtor */
#ifdef XI_JUDGE32
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#ifdef XI_STACK
#define KzOSM_KzOSM_dtor(sp, a0, a1, a2, a3, a5, a6, a7) (KzOSM_KzOSM_dtor)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KzOSM_KzOSM_dtor(sp, a0, a1, a2, a3, a5, a6, a7) (KzOSM_KzOSM_dtor)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KzOSM_KzOSM_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzOSM_KzOSM_dtor(sp, ...) (KzOSM_KzOSM_dtor)(__VA_ARGS__)
#endif
void KzModelHd_SetTexResID(struct o_10029cb0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzOSM_KzOSM_dtor(-8, (uintptr_t)param_1, 0u, (*out_edx), 0u, out_eax, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KzOSM_KzOSM_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzModelHd_SetTexResID(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KzModelHd_SetTexResID((struct o_10029cb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
