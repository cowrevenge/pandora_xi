/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d8e0 */
#define XI_TYPED
#include "CTkMenuMng_dtor_1015d8e0.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "CTkObList_dtor_10126370.h"

void CTkMenuMng_dtor(struct o_1015d8e0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-8) CTkMenuMng_DeleteMenuAll(0u, (struct o_1015d9e0_1 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1015d9e0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_edi = reg_edi;
        t3 = ((XI_AT(-8) CTkObList_dtor((struct o_10126370_0 *)(&self->a_0[14]), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_edi = reg_edi;
        t5 = ((XI_AT(-8) CTkObList_dtor((struct o_10126370_0 *)(&self->a_0[7]), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = t5;
        pnx_callee_edi = reg_edi;
        *out_edx = t6;
        reg_eax = ((XI_AT(0) CTkObList_dtor((struct o_10126370_0 *)self, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkMenuMng_dtor((struct o_1015d8e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
