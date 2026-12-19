/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103183e3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_shift_103183e3_103183e3.h"
#include "fn_10317480_10317480.h"

void free_shift_103183e3(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2 != 0u)
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = fn_10317480(arg1, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 + arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1 + 1u), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi));
    }
    return;
}
