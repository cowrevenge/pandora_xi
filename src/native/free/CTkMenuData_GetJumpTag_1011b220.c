/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_GetJumpTag_1011b220.h"

uint32_t CTkMenuData_GetJumpTag(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t t1;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) <= (int32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
        eax = (uint32_t)(int16_t)arg1;
        goto L_1011b280;
    }
    if ((uint16_t)arg1 == 0u)
    {
        eax = (uint32_t)(int16_t)arg1;
        goto L_1011b280;
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x14u)) + 0x12u)) != (uint16_t)arg1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x14u));
        goto L_1011b280;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x14u));
    if ((uint32_t)(int16_t)arg2 - 1u > 3u) goto L_1011b280;
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: goto L_1011b260;
    case 1: goto L_1011b268;
    case 3: goto L_1011b270;
    case 2: goto L_1011b278;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1011b260: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x18u));
L_1011b268: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x17u));
L_1011b270: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x1au));
L_1011b278: ;
    return (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x19u));
L_1011b280: ;
    return eax & 0xffff0000u;
}
