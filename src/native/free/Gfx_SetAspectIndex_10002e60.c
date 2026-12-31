/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002e60 */
#define XI_TYPED
#include "Gfx_SetAspectIndex_10002e60.h"

/* not converted yet: Gfx_ApplyAspectScale */
#ifdef XI_JUDGE32
#include "Gfx_ApplyAspectScale_10002e80.h"
#ifdef XI_STACK
#define Gfx_ApplyAspectScale(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(Gfx_ApplyAspectScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define Gfx_ApplyAspectScale(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(Gfx_ApplyAspectScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t Gfx_ApplyAspectScale(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define Gfx_ApplyAspectScale(sp, ...) (Gfx_ApplyAspectScale)(__VA_ARGS__)
#endif
void Gfx_SetAspectIndex(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    g_10456be8 = param_1;
    ((uint32_t)Gfx_ApplyAspectScale(0, (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    return;
    return;
}

#undef Gfx_ApplyAspectScale

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_SetAspectIndex(a0, a1, a2, a3, a4) (XI_SP(a1) Gfx_SetAspectIndex((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
