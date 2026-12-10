/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_MoveToDelivery_1012f380.h"

uint32_t CTkDelivery_MoveToDelivery(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1012f3fa;
    }
    eax = xi_ld32(self + (8));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76)) - 1u) < 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76)) - 1u;
        goto L_1012f3fa;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76)) - 1u;
    if ((int32_t)eax >= 8) goto L_1012f3fa;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) >= 0x51u) goto L_1012f3fa;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_1012f3fa;
    if ((int32_t)arg2 < 0) goto L_1012f3fa;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) < arg2) goto L_1012f3fa;
    xi_st8(XI_PTRP(unsigned char *, eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(1u));
    xi_st32(XI_PTRP(unsigned char *, eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTRP(unsigned char *, eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(arg2));
    xi_st16(XI_PTRP(unsigned char *, eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(XI_PTRP(unsigned char *, eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t2));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c6u);
    edi = (uint32_t)(uintptr_t)(eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x28u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(self + (436), (uint16_t)(0xbu));
    return (uint32_t)(uintptr_t)((eax * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u & 0xffffff00u) | 1u);
L_1012f3fa: ;
    return eax & 0xffffff00u;
    return eax;
}
