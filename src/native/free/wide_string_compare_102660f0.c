/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102660f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_string_compare_102660f0.h"

uint32_t wide_string_compare(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg2;
    esi = arg1;
L_102660f9: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != xi_ld16(XI_PTR(unsigned char *, edx) + (0)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
        goto L_1026611a;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    if ((uint16_t)eax == 0u) goto L_10266114;
    esi = esi + 2u;
    if ((uint16_t)ecx != 0u)
    {
        edx = edx + 2u;
        goto L_102660f9;
    }
L_10266114: ;
    return 0u;
L_1026611a: ;
    return (uint16_t)eax - (uint16_t)ecx;
    return eax;
}
