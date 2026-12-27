/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018ae0 */
#define XI_TYPED
#include "OpeningSubtitleSubA_deleting_dtor_10018ae0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: OpeningSubtitleSubA_wraps_ReleaseChain */
#ifdef XI_JUDGE32
#include "OpeningSubtitleSubA_wraps_ReleaseChain_10018b00.h"
#ifdef XI_STACK
#define OpeningSubtitleSubA_wraps_ReleaseChain(sp, a0, a1, a2, a3, a5, a6) (OpeningSubtitleSubA_wraps_ReleaseChain)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define OpeningSubtitleSubA_wraps_ReleaseChain(sp, a0, a1, a2, a3, a5, a6) (OpeningSubtitleSubA_wraps_ReleaseChain)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void OpeningSubtitleSubA_wraps_ReleaseChain(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define OpeningSubtitleSubA_wraps_ReleaseChain(sp, ...) (OpeningSubtitleSubA_wraps_ReleaseChain)(__VA_ARGS__)
#endif
void OpeningSubtitleSubA_deleting_dtor(struct o_10018ae0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (OpeningSubtitleSubA_wraps_ReleaseChain(-4, (uintptr_t)param_1, 0u, (*out_edx), 0u, out_eax, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef OpeningSubtitleSubA_wraps_ReleaseChain

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpeningSubtitleSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) OpeningSubtitleSubA_deleting_dtor((struct o_10018ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
