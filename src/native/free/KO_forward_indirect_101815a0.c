/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101815a0 */
#define XI_TYPED
#include "KO_forward_indirect_101815a0.h"

/* not converted yet: KO_forward_indirect_step_LineCollision_PfPfiii_101693b0 */
#ifdef XI_JUDGE32
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"
#ifdef XI_STACK
#define KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_forward_indirect_step_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_forward_indirect_step_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(sp, ...) (KO_forward_indirect_step_LineCollision_PfPfiii_101693b0)(__VA_ARGS__)
#endif
uintptr_t KO_forward_indirect(struct o_101815a0_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_1007c570_11 *arg_0x4, struct o_100ab9a0_2 *arg_0x8, struct o_10003640_1 *arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    return KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(0, 0x0u, (uintptr_t)(&self->f_178), (uintptr_t)arg_0xc, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}

#undef KO_forward_indirect_step_LineCollision_PfPfiii_101693b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_forward_indirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_forward_indirect((struct o_101815a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1007c570_11 *)(uintptr_t)(a9), (struct o_100ab9a0_2 *)(uintptr_t)(a10), (struct o_10003640_1 *)(uintptr_t)(a11))))
