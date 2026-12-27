/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101815a0 */
#define XI_TYPED
#include "KO_forward_indirect_101815a0.h"

/* not converted yet: KO_forward_indirect_step_LineCollision_PfPfiii_101693b0 */
#ifdef XI_JUDGE32
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"
#define KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_forward_indirect_step_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
extern uintptr_t KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t KO_forward_indirect(struct o_101815a0_0 *self, uint32_t in_eax, uintptr_t in_ebp, void *in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    return ((uint32_t)KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(0x0u, (uintptr_t)(&self->p_178), arg_0xc, in_eax, in_ebp, (uintptr_t)in_ebx, in_edi, in_edx, in_esi, in_fswx, (uintptr_t)in_ebx, in_edi, in_esi, arg_0x4, arg_0x8, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_forward_indirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) KO_forward_indirect((struct o_101815a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (uintptr_t)(uintptr_t)(a11))
