/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316652.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_abnormal_termination_10316652_10316652.h"

uint32_t free_abnormal_termination_10316652(uint32_t in_edx, uint32_t in_fs_base, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))) + (4)) != 0x103165c8u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (12)))
        {
            eax = 0u;
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (12));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (12));
            eax = 1u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
