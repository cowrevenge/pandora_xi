/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_buffer_free_101c8230.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

void file_buffer_free(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (8));
    *out_eax = t3;
    t4 = operator_delete(t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_edx);
    t6 = (uint32_t)(uintptr_t)((file_buffer_release_data((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t7;
    file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), t7, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
