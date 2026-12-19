/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317500_10317500.h"

uint32_t fn_10317500(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t *out_edi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    *out_edi = arg1;
    return (uint32_t)(uintptr_t)(pnx_gcall(0x10317571u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)));
    return 0u;
}
