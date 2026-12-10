/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1f35.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_tRNS_102f1f35.h"

void D3DX_png_set_tRNS(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t arg_0x10)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            if (arg3 != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)(arg3));
            }
            if (arg5 != 0u)
            {
                t1 = arg_0x10;
                esi = arg5;
                edi = arg2 + 0x34u;
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                if (t1 == 0u)
                {
                    arg_0x10 = (uint32_t)(1u);
                }
            }
            t2 = arg_0x10;
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 0x10u));
            xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)((uint16_t)t2));
        }
    }
    return;
}
