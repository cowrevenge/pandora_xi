/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0008.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_swap_102f0008.h"

void D3DX_png_do_swap(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 0x10u)
    {
        edx = arg1;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
        {
            edx = arg1;
        }
        else
        {
            ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            eax = arg2;
            edx = arg1;
            esi = ecx;
L_102f0024: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
            if (esi != 1u)
            {
                eax = eax + 2u;
                ecx = (ecx & 0xffffff00u) | t1;
                edx = (edx & 0xffffff00u) | t2;
                esi = esi - 1u;
                goto L_102f0024;
            }
            edx = (edx & 0xffffff00u) | t2;
        }
    }
    *out_edx = edx;
    return;
}
