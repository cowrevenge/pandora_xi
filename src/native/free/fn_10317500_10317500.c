/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317500_10317500.h"

uint32_t fn_10317500(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_edi = arg1;
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10317571u, 0xfu, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
    return 0u;
}
