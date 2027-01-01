/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free_101c5a10.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(unsigned char *self, uint32_t arg2, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t self2, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t v_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t2 = (file_request_list_cancel_and_free(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    v_edi = t1;
    { pnx_callee_eax = reg_eax; TextInputFiles_AllocEntries(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), v_edi, (*out_edi), reg_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    *out_esi = esi;
    *out_edi = arg2;
    return;
}
