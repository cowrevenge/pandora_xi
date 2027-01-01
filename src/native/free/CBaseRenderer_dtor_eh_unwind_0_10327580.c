/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327580 */
#define XI_TYPED
#include "CBaseRenderer_dtor_eh_unwind_0_10327580.h"

/* not converted yet: CBaseFilter_dtor */
#ifdef XI_JUDGE32
#include "CBaseFilter_dtor_102612f0.h"
#ifdef XI_STACK
#define CBaseFilter_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (CBaseFilter_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CBaseFilter_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (CBaseFilter_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CBaseFilter_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBaseFilter_dtor(sp, ...) (CBaseFilter_dtor)(__VA_ARGS__)
#endif
void CBaseRenderer_dtor_eh_unwind_0(uint32_t in_eax, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (CBaseFilter_dtor(0, 0x0u, (uintptr_t)((struct o_10327550_4 *)(*out_ecx)), (*out_edx), in_esi, in_fs_base, in_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

#undef CBaseFilter_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_dtor_eh_unwind_0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseRenderer_dtor_eh_unwind_0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
