/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d350 */
#define XI_TYPED
#include "FDtHist_do_free_tail_node_1010d350.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "GNHeap_free_filled_10108600.h"

void FDtHist_do_free_tail_node(struct o_1010d350_0 *self, struct o_1010d350_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    edi = arg1->f_18;
L_1010d35f:;
    if (((struct o_1010d350_v1 *)edi)->f_4 == 0u)
    {
        goto L_1010d3ca;
    }
    if (((struct o_1010d350_v1 *)edi)->f_8 == 0u)
    {
        goto L_1010d3ca;
    }
    esi = self->f_14;
L_1010d36c:;
    if (((struct o_1010d350_v3 *)esi)->f_4 == 0)
    {
        goto L_1010d3bf;
    }
    if (((struct o_1010d350_v3 *)esi)->f_8 == 0)
    {
        goto L_1010d3bf;
    }
    eax = ((struct o_1010d350_v3 *)esi)->f_8;
    if (((struct o_1010d350_v3 *)esi)->f_0 == ((struct o_1010d350_v1 *)edi)->f_0)
    {
        edx = ((struct o_1010d350_v1 *)edi)->f_0;
        goto L_1010d384;
    }
    esi = eax;
    goto L_1010d36c;
L_1010d384:;
    if (((struct o_1010d350_v3 *)esi)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_1010d350_v3 *)esi)->f_4;
        t1 = ((struct o_1010d350_v3 *)esi)->f_8;
        ((struct o_10028cd0_v279 *)eax)->f_8 = t1;
        edx = t1;
    }
    if (((struct o_1010d350_v3 *)esi)->f_8 == 0)
    {
        eax = ((struct o_1010d350_v3 *)esi)->f_8;
    }
    else
    {
        eax = ((struct o_1010d350_v3 *)esi)->f_8;
        t2 = (uintptr_t)((struct o_1010d350_v3 *)esi)->f_4;
        ((struct o_10005a40_v7412 *)eax)->f_4 = t2;
    }
    ((struct o_1010d350_v3 *)esi)->f_8 = 0u;
    ((struct o_1010d350_v3 *)esi)->f_4 = 0;
    if (self->f_8 == 0u)
    {
        ((struct o_1010d350_v3 *)esi)->f_0 = 0u;
    }
    *out_ebx = 0u;
    *out_ebp = (uintptr_t)self;
    t3 = ((XI_AT(-20) FDtHist_free_tail_node_1010e730(eax, (uintptr_t)((struct o_1010d350_v3 *)esi), edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)((struct o_1010d350_v3 *)esi), 0u, (*out_ebx), reg_edi, (*out_edx), reg_esi, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_a = (uint16_t)((uint16_t)(self->f_a - 1u));
L_1010d3bf:;
    if (((struct o_1010d350_v1 *)edi)->f_8 != 0u)
    {
        eax = ((struct o_1010d350_v1 *)edi)->f_8;
        edi = (uint32_t)eax;
    }
    goto L_1010d35f;
L_1010d3ca:;
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_free_tail_node(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtHist_do_free_tail_node((struct o_1010d350_0 *)(uintptr_t)(a0), (struct o_1010d350_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
