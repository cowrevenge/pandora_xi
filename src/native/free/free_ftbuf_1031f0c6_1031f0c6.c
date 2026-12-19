/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f0c6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ftbuf_1031f0c6_1031f0c6.h"

void free_ftbuf_1031f0c6(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (13)) & 0x10u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall(0x10318845u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
            t1 = machine_edx;
            xi_st8(XI_PTR(unsigned char *, arg2) + (13), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (13)) & 0xeeu));
            xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0u));
            edx = t1;
        }
    }
    *out_edx = edx;
    return;
}
