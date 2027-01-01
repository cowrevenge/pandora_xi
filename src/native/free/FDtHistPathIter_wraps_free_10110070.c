/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110070 */
#define XI_TYPED
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: GNHeap_free_filled */
#ifdef XI_JUDGE32
#include "GNHeap_free_filled_10108600.h"
#ifdef XI_STACK
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t GNHeap_free_filled(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNHeap_free_filled(sp, ...) (GNHeap_free_filled)(__VA_ARGS__)
#endif
uintptr_t FDtHistPathIter_wraps_free(struct o_10110070_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_0 == 0)
    {
        eax = self->f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->f_0;
        *out_eax = eax;
        t1 = (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    t3 = self->f_8;
    self->f_0 = 0xefefefefu;
    if (t3 == 0u)
    {
        ecx = t3;
    }
    else
    {
        ecx = t3;
        *out_eax = eax;
        t4 = (XI_AT(-12) FDtHistPathIter_wraps_free((struct o_10110070_0 *)ecx, 1u, edx, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (arg1 & 1u)
    {
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-12, 0x0u, (uintptr_t)self, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
    }
    return (uintptr_t)self;
}

#undef GNHeap_free_filled

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistPathIter_wraps_free(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHistPathIter_wraps_free((struct o_10110070_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
