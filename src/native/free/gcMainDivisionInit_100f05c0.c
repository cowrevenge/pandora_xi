/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f05c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainDivisionInit_100f05c0.h"

uint32_t gcMainDivisionInit()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u) goto L_100f05cc;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    return eax & 0xffffff00u;
L_100f05cc: ;
    eax = 0u;
L_100f05d0: ;
    xi_st8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x15110u), (uint8_t)(0x20u));
    if (eax + 1u < 8u)
    {
        eax = eax + 1u;
        goto L_100f05d0;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
