/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2eb3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_pHYs_102c2eb3.h"

uint32_t png_get_pHYs(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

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
            edx = arg2;
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0x80u) == 0u)
            {
                eax = 0u;
                edx = arg2;
            }
            else
            {
                if (arg3 == 0u)
                {
                    eax = 0u;
                }
                else
                {
                    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (112));
                    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
                    eax = 0x80u;
                }
                if (arg4 != 0u)
                {
                    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (116));
                    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
                    eax = eax | 0x80u;
                }
                if (arg5 == 0u)
                {
                    edx = arg2;
                }
                else
                {
                    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (120));
                    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
                    eax = eax | 0x80u;
                    edx = t3;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
