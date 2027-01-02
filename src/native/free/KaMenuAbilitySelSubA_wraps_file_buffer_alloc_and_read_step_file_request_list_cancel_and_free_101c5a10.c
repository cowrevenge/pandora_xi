/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5a10 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free_101c5a10.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(struct o_10154f10_0 *self, uintptr_t arg2, uintptr_t ecx, uintptr_t edi, uintptr_t esi, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t self2, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t eax;
    uintptr_t v_edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = self->f_8;
    t2 = ((XI_AT(-12) file_request_list_cancel_and_free((struct o_101c5950_0 *)self, in_edx, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
    t3 = reg_edx;
    eax = t2;
    edx = (uint32_t)t3;
    v_edi = t1;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) TextInputFiles_AllocEntries(0u, (struct o_101c59b0_1 *)self, v_edi, (*out_edi), reg_edx, (*out_esi), (struct o_101c59b0_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    *out_esi = esi;
    *out_edi = arg2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free((struct o_10154f10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
