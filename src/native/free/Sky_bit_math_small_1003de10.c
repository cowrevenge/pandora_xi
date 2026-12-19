/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003de10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sky_bit_math_small_1003de10.h"

uint32_t Sky_bit_math_small(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1003de16u: eax = in_eax; edx = (*out_edx); goto E_1003de16;
    case 0x1003de1cu: eax = in_eax; edx = (*out_edx); goto E_1003de1c;
    case 0x1003de29u: eax = in_eax; edx = (*out_edx); goto E_1003de29;
    case 0x1003de35u: eax = in_eax; edx = (*out_edx); goto E_1003de35;
    case 0x1003de38u: eax = in_eax; edx = (*out_edx); goto E_1003de38;
    case 0x1003de3au: eax = in_eax; edx = (*out_edx); goto E_1003de3a;
    default: break;
    }
E_1003de10:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1003de16: ;
E_1003de16:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1003de38;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003de1c:
    if (eax + (edx >> 8u & 0x1fu) * 4u == 0u)
    {
        eax = eax + (edx >> 8u & 0x1fu) * 4u;
        edx = edx >> 8u & 0x1fu;
        goto L_1003de3a;
    }
    eax = eax + (edx >> 8u & 0x1fu) * 4u;
E_1003de29:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != arg1) goto L_1003de16;
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003de35:
    *out_edx = edx;
    return eax;
L_1003de38: ;
E_1003de38:
    eax = 0u;
L_1003de3a: ;
E_1003de3a:
    *out_edx = edx;
    return eax;
    return eax;
}
