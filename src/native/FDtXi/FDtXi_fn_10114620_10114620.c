/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_fn_10114620_10114620.h"

uint32_t FDtXi_fn_10114620(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if ((uint16_t)arg2 >> 1u == 0u)
    {
        ecx = 0u;
    }
    else
    {
        eax = (uint16_t)arg2 >> 1u;
        ecx = 0u;
        edx = arg1;
L_10114639: ;
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = ecx + xi_ld16(XI_PTR(unsigned char *, edx) + (0));
            edx = edx + 2u;
            goto L_10114639;
        }
        ecx = ecx + xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    }
    t1 = (uint16_t)ecx + (ecx >> 0x10u);
    return t1 + (t1 >> 0x10u);
    return eax;
}
