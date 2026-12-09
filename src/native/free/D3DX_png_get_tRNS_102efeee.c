/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efeee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_tRNS_102efeee.h"

uint32_t D3DX_png_get_tRNS(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        if (arg2 == 0u)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0x10u) == 0u)
            {
                eax = 0u;
                edx = in_edx;
            }
            else
            {
                if (xi_ld8(XI_PTR(unsigned char *, arg2) + (25)) != 3u)
                {
                    if (arg5 == 0u)
                    {
                        eax = 0u;
                    }
                    else
                    {
                        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(arg2 + 0x34u));
                        eax = 0x10u;
                    }
                    if (arg3 != 0u)
                    {
                        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
                    }
                }
                else
                {
                    if (arg3 == 0u)
                    {
                        eax = 0u;
                    }
                    else
                    {
                        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
                        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
                        eax = 0x10u;
                    }
                    if (arg5 != 0u)
                    {
                        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(arg2 + 0x34u));
                    }
                }
                if (arg4 == 0u)
                {
                    edx = arg4;
                }
                else
                {
                    t2 = xi_ld16(XI_PTR(unsigned char *, arg2) + (22));
                    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
                    eax = eax | 0x10u;
                    edx = arg4;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
