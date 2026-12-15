/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_request_list_dtor_wrapper_a_10156d40.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

void file_request_list_dtor_wrapper_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    t1 = xi_ld32(self + (2160));
    xi_st32(self + (0), (uint32_t)(0x10335220u));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = operator_delete(t1, in_eax);
    t3 = machine_edx;
    t4 = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x860u), 0u, t3, t3, &pnx_callee_edx), 0u));
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t5;
    file_buffer_release_data((uint32_t)(uintptr_t)(self + 0x810u), t4, (uint32_t)(uintptr_t)(self + 0x810u), t5); return;
    return;
}
