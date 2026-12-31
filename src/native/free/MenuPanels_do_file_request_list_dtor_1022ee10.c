/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ee10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_file_request_list_dtor_1022ee10.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void MenuPanels_do_file_request_list_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((MenuPanels_do_file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    t5 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t6;
    MenuPanels_forward_indirect_f_shared_step((uint32_t)(uintptr_t)(self + 0xcu), t5, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
