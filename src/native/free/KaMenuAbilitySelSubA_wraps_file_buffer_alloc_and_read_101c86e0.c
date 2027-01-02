/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c86e0 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_101c86e0.h"
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free_101c5a10.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "operator_delete_10311bf0.h"

void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(struct o_101c86e0_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    (XI_AT(-8) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free((struct o_10154f10_0 *)(&param_1->a_4[0].a_0[0].f_8), reg_edi, (uintptr_t)(&param_1->a_4[0].a_0[0].f_8), reg_edi, (*out_esi), reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), (*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    t3 = param_1->a_4[0].a_0[0].f_4;
    *out_eax = t3;
    t4 = (uint32_t)(XI_AT(-12) operator_delete(t3, &pnx_callee_eax, out_ecx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    t6 = param_1->a_4[0].a_0[0].f_0_4;
    param_1->a_4[0].a_0[0].f_4 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (struct o_101c8290_1 *)(*out_esi), t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read((struct o_101c86e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
