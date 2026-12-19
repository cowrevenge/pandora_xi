/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6f0b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_finish_output_pass_102f6f0b.h"

void D3DX_finish_output_pass(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u)
    {
        eax = arg1;
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (420))), (uint32_t)(uintptr_t)(arg1));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 1u));
    *out_edx = edx;
    return;
}
