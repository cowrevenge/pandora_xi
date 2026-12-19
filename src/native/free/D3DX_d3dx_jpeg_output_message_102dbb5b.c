/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dbb5b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_jpeg_output_message_102dbb5b.h"

uint32_t D3DX_d3dx_jpeg_output_message(uint32_t arg1, uint32_t in_ebp, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-204)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
