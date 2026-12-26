/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ee90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

void MenuPanels_do_file_request_list_cancel_and_free(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
(file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x78u), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    (MenuPanels_forward_indirect_f_shared_step((uint32_t)(uintptr_t)(self + 0xcu), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);

    const uint32_t p8 = xi_ld32(self + (8));
    operator_delete(p8, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

    const uint32_t p90 = xi_ld32(self + (144));
    xi_st32(self + (8), (uint32_t)(0u));
    operator_delete(p90, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

    xi_st32(self + (144), (uint32_t)(0u));
    xi_st32(self + (132), (uint32_t)(0xFFFFFFFFu));
}
