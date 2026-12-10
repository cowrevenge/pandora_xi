/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_IndexIfMatchesKinds_100a0010.h"

uint32_t Acter_IndexIfMatchesKinds(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)arg1 * 4u)) == 0u) goto L_100a0079;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)arg1 * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u)) goto L_100a0079;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u) != 0x1000000u) goto L_100a0079;
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (238)) == 1u) goto L_100a0057;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (238));
    if ((uint8_t)edx == 2u) goto L_100a0057;
    if ((uint8_t)edx != 7u) goto L_100a0079;
L_100a0057: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (252)) == 0x52u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100a007c;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (252));
    if ((uint16_t)ecx == 0x3d5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100a007c;
    }
    if ((uint16_t)ecx == 0x58au)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100a007c;
    }
    if ((uint16_t)ecx == 0x939u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100a007c;
    }
L_100a0079: ;
    eax = in_eax & 0xffff0000u;
L_100a007c: ;
    return eax;
    return eax;
}
