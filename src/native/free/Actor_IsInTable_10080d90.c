/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_IsInTable_10080d90.h"

uint32_t Actor_IsInTable(uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int16_t)(XI_GLOBAL(uint32_t, 0x10357bdcu)) < 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10357bdcu));
        goto L_10080db8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10357bdcu));
    ecx = 0x10357bdcu;
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
L_10080da7: ;
    if ((uint16_t)edx == (uint16_t)eax) goto L_10080dbb;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) >= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
        ecx = ecx + 2u;
        goto L_10080da7;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
L_10080db8: ;
    return (eax & 0xffffff00u) | 1u;
L_10080dbb: ;
    return eax & 0xffffff00u;
    return eax;
}
