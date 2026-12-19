/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103232da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TestDefaultCountry_103232da.h"

uint32_t TestDefaultCountry(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    eax = 0x103d34a4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_103232df: ;
    if ((uint16_t)arg1 == xi_ld16(XI_PTR(unsigned char *, eax) + (0))) goto L_103232f6;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg1;
    if (eax + 2u < 0x103d34b8u)
    {
        eax = eax + 2u;
        goto L_103232df;
    }
    return 1u;
L_103232f6: ;
    return 0u;
    return eax;
}
