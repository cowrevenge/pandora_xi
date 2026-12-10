/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InputDevices_FindMapValue_10007830.h"

uint32_t InputDevices_FindMapValue(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1000784e;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ecx = 0u;
L_10007841: ;
    if ((uint8_t)eax == (uint8_t)arg3) goto L_10007855;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx * 2u + 2u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx * 2u + 2u));
        ecx = ecx + 1u;
        goto L_10007841;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx * 2u + 2u));
L_1000784e: ;
    return (eax & 0xffff0000u) | (uint16_t)arg2;
L_10007855: ;
    return (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx * 2u + 1u));
    return eax;
}
