/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_request_list_dtor_wrapper_10227190.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"

void file_request_list_dtor_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (16));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = operator_delete(t1, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((file_request_list_cancel_and_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t5;
    fs_free_owned_pointer((uint32_t)(uintptr_t)(self), t4, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
