/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181590 */
#define XI_TYPED
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"

/* not converted yet: KO_LineCollision_PfPfiii_101693b0 */
#ifdef XI_JUDGE32
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"
#ifdef XI_STACK
#define KO_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define KO_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t KO_LineCollision_PfPfiii_101693b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_LineCollision_PfPfiii_101693b0(sp, ...) (KO_LineCollision_PfPfiii_101693b0)(__VA_ARGS__)
#endif
void KO_LineCollision_PfPfiii_10181590(struct o_10003640_1 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    KO_LineCollision_PfPfiii_101693b0(0, 0x0u, (uintptr_t)((struct o_10168ff0_1 *)(*out_ecx)), (uintptr_t)((struct o_10168ff0_1 *)(*out_ecx)), (uintptr_t)((struct o_100ab9a0_2 *)(*out_edx)), (uintptr_t)in_eax, (uintptr_t)in_eax, in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_100ab9a0_2 *)(*out_edx)), in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef KO_LineCollision_PfPfiii_101693b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_LineCollision_PfPfiii_10181590(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KO_LineCollision_PfPfiii_10181590((struct o_10003640_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
