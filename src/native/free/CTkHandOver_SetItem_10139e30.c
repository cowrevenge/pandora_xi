/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_SetItem_10139e30.h"

void CTkHandOver_SetItem(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t esi;
    uint32_t t1;

    if ((uint8_t)arg1 != 0u) goto L_10139e4a;
    xi_st32(self + (60), (uint32_t)(arg3));
    return;
L_10139e4a: ;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg1;
    esi = 0u;
L_10139e54: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) != (uint8_t)ebx) goto L_10139e74;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != (uint16_t)arg2) goto L_10139e74;
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(0u));
    if (xi_ld8(self + (64)) == esi) goto L_10139e9d;
    ebx = xi_ld8(self + (64));
    ebx = (ebx & 0xffffff00u) | (uint8_t)arg1;
L_10139e74: ;
    if ((int32_t)(esi + 1u) < 10)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_10139e54;
    }
    t1 = xi_ld8(self + (64));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 4u + 0x14u), (uint16_t)((uint16_t)arg2));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (64)) * 4u + 0x17u), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (64)) * 4u + 0x16u), (uint8_t)((uint8_t)ebx));
L_10139e9d: ;
    return;
}
