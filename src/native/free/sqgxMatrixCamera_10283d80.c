/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283d80 */
#define XI_TYPED
#include "sqgxMatrixCamera_10283d80.h"
#include "M4fTranspose_1027f090.h"

/* not converted yet: M4fInverse */
#ifdef XI_JUDGE32
#include "M4fInverse_1027f100.h"
#ifdef XI_STACK
#define M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(M4fInverse)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(M4fInverse)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t M4fInverse(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define M4fInverse(sp, ...) (M4fInverse)(__VA_ARGS__)
#endif
void sqgxMatrixCamera(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = g_1099d200 + 0x188u;
    *out_ecx = t1;
    M4fTranspose((struct o_100279b0_0 *)t1, (struct o_100279b0_0 *)param_1);
    t2 = (*out_ecx);
    ecx = t2;
    t3 = g_1099d200 + 0x188u;
    t4 = g_1099d200 + 0x208u;
    ((uint32_t)M4fInverse(-20, (*out_ecx), t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, t3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    g_109a2730.a_0[0].f_0_4 = 1u;
    return;
}

#undef M4fInverse

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxMatrixCamera(a0, a1, a2, a3, a4) (XI_SP(a1) sqgxMatrixCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
