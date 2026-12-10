/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"

uint32_t TargetMenu_Is1FFDifferentFromActer(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) == 8u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511)));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)) * 4u));
        goto L_10133a70;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511)));
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)) * 4u));
    if ((uint8_t)ecx == 9u)
    {
        eax = arg1;
        goto L_10133a70;
    }
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (511)) == 8u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
        goto L_10133a70;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
    if ((uint8_t)eax != 9u) goto L_10133a7b;
L_10133a70: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (511)) == (uint8_t)ecx) goto L_10133a7b;
    return (eax & 0xffffff00u) | 1u;
L_10133a7b: ;
    return eax & 0xffffff00u;
    return eax;
}
