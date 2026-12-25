/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_buffer_release_data_10257b40.h"
#include "operator_delete_10311bf0.h"

void TargetMenu_wraps_file_buffer_release_data(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = operator_delete(t1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (124));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = operator_delete(t4, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t8;
    MenuPanels_forward_indirect_f_shared_step((uint32_t)(uintptr_t)(self + 8u), t7, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
