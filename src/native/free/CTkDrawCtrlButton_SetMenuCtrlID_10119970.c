/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"

uint32_t CTkDrawCtrlButton_SetMenuCtrlID(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 > 0x10u)
    {
        edx = in_edx;
        goto L_10119a0b;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10119a10u + xi_ld8(XI_PTR(unsigned char *, 0x10119a30u + arg1)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10119a30u + arg1));
    switch (t1 - XI_RD)
    {
    case 0x1011998cu: goto L_1011998c;
    case 0x1011999bu: goto L_1011999b;
    case 0x101199abu: goto L_101199ab;
    case 0x101199bbu: goto L_101199bb;
    case 0x101199cfu: goto L_101199cf;
    case 0x101199e3u: goto L_101199e3;
    case 0x101199f7u: goto L_101199f7;
    case 0x10119a0bu: goto L_10119a0b;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1011998c: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t2));
    *out_edx = edx;
    return t2;
L_1011999b: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(1u));
    *out_edx = edx;
    return arg1;
L_101199ab: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
    *out_edx = edx;
    return arg1;
L_101199bb: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0xbu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xbu));
    *out_edx = edx;
    return 0xbu;
L_101199cf: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(5u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(5u));
    *out_edx = edx;
    return 5u;
L_101199e3: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0xfu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xfu));
    *out_edx = edx;
    return 0xfu;
L_101199f7: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0x10u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)(0u));
L_10119a0b: ;
    *out_edx = edx;
    return arg1;
}
