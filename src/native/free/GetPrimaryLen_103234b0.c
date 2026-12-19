/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103234b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetPrimaryLen_103234b0.h"

uint32_t GetPrimaryLen(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
L_103234b6: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < 65)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        edx = edx + 1u;
        goto L_103234c3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    edx = edx + 1u;
    if ((int8_t)ecx <= 90) goto L_103234cd;
L_103234c3: ;
    if ((int8_t)ecx < 97) goto L_103234d0;
    if ((int8_t)ecx > 122) goto L_103234d0;
L_103234cd: ;
    eax = eax + 1u;
    goto L_103234b6;
L_103234d0: ;
    return eax;
    return eax;
}
