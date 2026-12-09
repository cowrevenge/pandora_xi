/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t Yk_FindEntryIndex(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x103821f5u)) == 0u)
    {
        eax = 0u;
        goto L_101f7479;
    }
    eax = 0u;
    ecx = 0x103821f0u;
    ebx = in_ebx;
L_101f7450: ;
    if ((uint8_t)arg3 == 0u) goto L_101f745b;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (3));
        goto L_101f746e;
    }
L_101f745b: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != arg1)
    {
        ebx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        goto L_101f746e;
    }
    if ((uint8_t)arg3 != 0u) goto L_101f747c;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) == arg2) goto L_101f747c;
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
L_101f746e: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (19)) != 0u)
    {
        eax = eax + 1u;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (19));
        ecx = ecx + 0xeu;
        goto L_101f7450;
    }
    eax = eax + 1u;
L_101f7479: ;
    eax = 0xffffffffu;
L_101f747c: ;
    return eax;
    return eax;
}
