/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_GetJumpTag_1011b220.h"

uint32_t CTkMenuData_GetJumpTag(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t t1;

    if ((int16_t)xi_ld16(self + (24)) <= (int32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
        eax = (uint32_t)(int16_t)arg1;
        goto L_1011b280;
    }
    if ((uint16_t)arg1 == 0u)
    {
        eax = (uint32_t)(int16_t)arg1;
        goto L_1011b280;
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 0x14u + xi_ld32(self + (4)) - 0x14u))) + (18)) != (uint16_t)arg1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x14u + xi_ld32(self + (4)) - 0x14u));
        goto L_1011b280;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x14u + xi_ld32(self + (4)) - 0x14u));
    if ((uint32_t)(int16_t)arg2 - 1u > 3u) goto L_1011b280;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1011b288u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1011b260u: goto L_1011b260;
    case 0x1011b268u: goto L_1011b268;
    case 0x1011b270u: goto L_1011b270;
    case 0x1011b278u: goto L_1011b278;
    default: XI_TRAP(0x1011b259u, "switch");
    }
    return 0;
L_1011b260: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (24));
L_1011b268: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (23));
L_1011b270: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (26));
L_1011b278: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (25));
L_1011b280: ;
    return eax & 0xffff0000u;
    return eax;
}
