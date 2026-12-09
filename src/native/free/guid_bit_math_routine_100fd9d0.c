/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guid_bit_math_routine_100fd9d0.h"

uint32_t guid_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 0x20u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(ecx & 0xff00u));
        eax = in_eax & 0xffffff00u;
        ecx = ecx & 0xff00u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) < 1u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_100fda06;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    if ((uint16_t)ecx < 0x20u) goto L_100fda17;
L_100fda06: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(t1 + 0x100u)));
    eax = t1 + 0x100u & 0xffffff00u;
L_100fda17: ;
    edx = arg1 + 2u;
    ebx = 8u;
    esi = in_esi;
    edi = 0x103624b8u;
L_100fda24: ;
    t2 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    if ((t2 & 0xf000u) != xi_ld16(XI_PTR(unsigned char *, edi) + (0)))
    {
        ecx = t2;
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        goto L_100fda43;
    }
    ecx = t2;
    esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    if ((ecx & 0xfffu) < xi_ld16(XI_PTR(unsigned char *, edi) + (2)))
    {
        ecx = ecx & 0xfffu;
        goto L_100fda48;
    }
    ecx = ecx & 0xfffu;
L_100fda43: ;
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)esi));
    eax = eax & 0xffffff00u;
L_100fda48: ;
    if (ebx != 1u)
    {
        edx = edx + 2u;
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_100fda24;
    }
    edx = edx + 2u;
    *out_edx = edx;
    return eax;
    return eax;
}
