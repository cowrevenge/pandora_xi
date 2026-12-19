/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_buffer_release_data_10257b40.h"
#include "operator_delete_10311bf0.h"

void TargetMenu_wraps_file_buffer_release_data(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = operator_delete(t1, 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (124));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = operator_delete(t4, 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), t5, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    MenuPanels_forward_indirect_f_shared_step((uint32_t)(uintptr_t)(self + 8u), t7, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
