/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_FindShortKeyEntry_101c9270.h"

uint32_t YkCommon_FindShortKeyEntry(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 0)
    {
        edx = 0u;
        goto L_101c9299;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    ecx = arg1;
    edx = 0u;
L_101c9287: ;
    if ((uint16_t)eax == (uint16_t)arg2) goto L_101c929e;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12)) >= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (12));
        ecx = ecx + 0xcu;
        edx = edx + 1u;
        goto L_101c9287;
    }
    edx = edx + 1u;
L_101c9299: ;
    *out_edx = edx;
    return 0u;
L_101c929e: ;
    *out_edx = edx;
    return arg1 + edx * 0xcu;
    return eax;
}
