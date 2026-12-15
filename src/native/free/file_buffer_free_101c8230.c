/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_buffer_free_101c8230.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

void file_buffer_free(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = xi_ld32(self + (8));
    *out_eax = t3;
    t4 = operator_delete(t3, in_eax);
    t5 = machine_edx;
    t6 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u), t5), 0u));
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), t6, t7, t7, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
