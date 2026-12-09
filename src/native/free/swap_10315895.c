/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315895.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "swap_10315895.h"

void swap(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg1 != arg2)
    {
        if (arg3 != 0u)
        {
            eax = arg1;
            ecx = arg2;
            edx = arg3 - 1u;
            ebx = in_ebx;
            esi = arg3;
L_103158b1: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t1));
            if (esi != 1u)
            {
                eax = eax + 1u;
                ecx = ecx + 1u;
                edx = (edx & 0xffffff00u) | t1;
                ebx = (ebx & 0xffffff00u) | t2;
                esi = esi - 1u;
                goto L_103158b1;
            }
        }
    }
    return;
}
