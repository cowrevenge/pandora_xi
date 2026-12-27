/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d8e0 */
#define XI_TYPED
#include "CTkMenuMng_dtor_1015d8e0.h"
#include "CTkObList_dtor_10126370.h"

/* not converted yet: CTkMenuMng_DeleteMenuAll */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#ifdef XI_STACK
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void CTkMenuMng_DeleteMenuAll(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DeleteMenuAll(sp, ...) (CTkMenuMng_DeleteMenuAll)(__VA_ARGS__)
#endif
void CTkMenuMng_dtor(struct o_1015d8e0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (CTkMenuMng_DeleteMenuAll(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-4) CTkObList_dtor((struct o_10126370_0 *)(&self->f_38), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((XI_AT(-4) CTkObList_dtor((struct o_10126370_0 *)(&self->f_1c), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    (XI_AT(-4) CTkObList_dtor((struct o_10126370_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    return;
    return;
}

#undef CTkMenuMng_DeleteMenuAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkMenuMng_dtor((struct o_1015d8e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
