/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102981f0 */
#define XI_TYPED
#include "call_sqsnShadowVolumeSetPass_stub_102981f0.h"

/* not converted yet: sqsnShadowVolumeSetPass */
#ifdef XI_JUDGE32
#include "sqsnShadowVolumeSetPass_10297ce0.h"
#ifdef XI_STACK
#define sqsnShadowVolumeSetPass(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (sqsnShadowVolumeSetPass)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define sqsnShadowVolumeSetPass(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (sqsnShadowVolumeSetPass)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void sqsnShadowVolumeSetPass(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsnShadowVolumeSetPass(sp, ...) (sqsnShadowVolumeSetPass)(__VA_ARGS__)
#endif
void call_sqsnShadowVolumeSetPass_stub(void *param_1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (sqsnShadowVolumeSetPass(-8, 0x0u, (uintptr_t)param_1, 2u, 2u, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
}

#undef sqsnShadowVolumeSetPass

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_sqsnShadowVolumeSetPass_stub(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) call_sqsnShadowVolumeSetPass_stub((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
