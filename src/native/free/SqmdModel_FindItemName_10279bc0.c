/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_FindItemName_10279bc0.h"

uint32_t SqmdModel_FindItemName(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) <= 0) goto L_10279bf8;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    eax = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
L_10279be2: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi)) != arg2) goto L_10279bf3;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (140)))) == arg3) goto L_10279c02;
L_10279bf3: ;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        goto L_10279be2;
    }
L_10279bf8: ;
    return 0x103b3d70u;
L_10279c02: ;
    return xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132))));
    return eax;
}
