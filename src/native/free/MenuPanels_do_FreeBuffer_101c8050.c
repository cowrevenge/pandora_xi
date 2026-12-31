/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "YkCommon_FreeBuffer_101c80a0.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void MenuPanels_do_FreeBuffer(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* push esi / mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* Emulate the caller-saved stack slot so callees that inspect [esp+4] see the same value. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    /* call 0x101c80a0: ecx = self, no stack arguments, caller pops zero bytes */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkCommon_FreeBuffer((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* lea ecx, [esi + 0x5c] / call 0x101c5910 */
    pnx_esp = pnx_sp0_src - 0x4u;
    (file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x5cu), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    /* mov ecx, esi / pop esi */
    *out_esi = saved_esi;
    pnx_esp = pnx_sp0_src - 0x4u;

    /* jmp 0x10257b40: tail call with ecx = self, no stack arguments, target pops zero bytes */
    (file_buffer_release_data((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
}
