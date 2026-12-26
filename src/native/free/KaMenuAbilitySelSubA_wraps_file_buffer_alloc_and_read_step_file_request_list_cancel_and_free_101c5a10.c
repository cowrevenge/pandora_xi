/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free_101c5a10.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_step_file_request_list_cancel_and_free(unsigned char *self, uint32_t arg2, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t self2, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* mov edi, dword ptr [esi + 8] */
    *out_edi = xi_ld32(self + (8));

    /* call 0x101c5950: ecx = self, no stack arguments, caller pops */
    (file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    /*
     * The original uses the current esi/edi after the first call:
     *   push edi
     *   mov ecx, esi
     *   call 0x101c59b0
     */

    /* call 0x101c59b0: ecx = self2, one stack argument, callee pops 4 */
    (TextInputFiles_AllocEntries(0u, XI_CAST(unsigned char *, self2), arg2, in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    /* pop edi / pop esi */
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
