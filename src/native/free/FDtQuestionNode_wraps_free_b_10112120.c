/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112120 */
#define XI_TYPED
#include "FDtQuestionNode_wraps_free_b_10112120.h"
#include "GNHeap_free_filled_10108600.h"

void FDtQuestionNode_wraps_free_b(struct o_10112120_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_10112120_v2 *ecx;
    uintptr_t edx;
    struct o_10112120_v9 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_0;
        *out_eax = ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_10111f10_t3 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    self->f_0 = (struct o_10112120_v2 *)(uintptr_t)0xefefefefu;
    if (self->f_8 != 0)
    {
        esi = self->f_8;
        t4 = ((XI_AT(-8) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)esi, eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) GNHeap_free_filled(0u, (uintptr_t)esi, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_wraps_free_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FDtQuestionNode_wraps_free_b((struct o_10112120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
