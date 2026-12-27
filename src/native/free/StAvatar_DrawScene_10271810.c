/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271810 */
#define XI_TYPED
#include "StAvatar_DrawScene_10271810.h"

/* not converted yet: sqsnSceneDraw */
#ifdef XI_JUDGE32
#include "sqsnSceneDraw_1028f8e0.h"
#define sqsnSceneDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (sqsnSceneDraw)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
extern void sqsnSceneDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void StAvatar_DrawScene(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_10271810_5 *in_esi, uint32_t in_fswx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    (sqsnSceneDraw(0x0u, 0u, (uintptr_t)(&g_1099b13c), in_edi, (uintptr_t)in_esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)(&g_1099b13c), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_DrawScene(a0, a1, a2, a3, a4, a5, a6, a7, a8) StAvatar_DrawScene((a0), (a1), (a2), (a3), (a4), (struct o_10271810_5 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8))
