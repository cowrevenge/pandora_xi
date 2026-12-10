/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_ReqSet_100b3720.h"

uint32_t XiEvent_ReqSet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3au);
    esi = 0xffffffffu;
L_100b3731: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (-22)) != 0xffu) goto L_100b373d;
    esi = eax;
L_100b3744: ;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        edx = edx + 0x20u;
        goto L_100b3731;
    }
    edx = edx + 0x20u;
    if (esi == 0xffffffffu) goto L_100b3790;
    xi_st16(XI_PTRP(unsigned char *, esi * 0x20u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)((uint16_t)arg3));
    t1 = xi_ld32(self + (16));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg2 * 2u + xi_ld32(self + (16))));
    xi_st8(XI_PTRP(unsigned char *, esi * 0x20u + (uint32_t)(uintptr_t)(self) + 0x3au), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTRP(unsigned char *, esi * 0x20u + (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)((uint16_t)t2));
    xi_st32(XI_PTRP(unsigned char *, esi * 0x20u + (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(arg1));
    return 1u;
L_100b373d: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == arg2) goto L_100b3788;
    goto L_100b3744;
L_100b3788: ;
    return 0u;
L_100b3790: ;
    return 2u;
    return eax;
}
