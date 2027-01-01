/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100492b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_find_attach_command_first_100492b0.h"

uint32_t YmGenerater_YmGenerater_find_attach_command_first(struct YmGenerater *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u)) == 0u) goto L_100492de;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u));
L_100492bf: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == arg1) goto L_100492e0;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
    if (edx == 0u) goto L_100492de;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_100492bf;
    }
L_100492de: ;
    eax = 0u;
L_100492e0: ;
    return eax;
}
