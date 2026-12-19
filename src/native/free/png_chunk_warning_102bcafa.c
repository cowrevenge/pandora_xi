/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcafa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_chunk_warning_102bcafa.h"
#include "png_warning_102bca0a.h"

void png_chunk_warning(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-72)));
    pnx_gcall(0x102bca6bu, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-100)));
    (png_warning(0u, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), in_eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
