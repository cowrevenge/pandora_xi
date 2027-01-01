/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "setHeader_11FsPreParserFPc12FS_CMD_INDEX_native_101adc30.h"

uint32_t setHeader_11FsPreParserFPc12FS_CMD_INDEX_native(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg2 - 2u > 0xdu)
    {
        eax = arg2 - 2u;
        goto L_101add7c;
    }
    switch (arg2 - 2u)
    {
    case 0: goto L_101adc47;
    case 1: goto L_101adc5f;
    case 2: goto L_101adc77;
    case 3: goto L_101adc8f;
    case 4: goto L_101adca7;
    case 10: goto L_101adcbf;
    case 9: goto L_101adcd7;
    case 12: goto L_101adcef;
    case 13: goto L_101add07;
    case 5: goto L_101add1f;
    case 6: goto L_101add37;
    case 7: goto L_101add4f;
    case 8: goto L_101add67;
    case 11: eax = arg2 - 2u; goto L_101add7c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101adc47: ;
    eax = 0x1037ad24u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adc52: ;
    t14 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad24u), (uint8_t)((uint8_t)t14));
    if ((uint8_t)t14 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t14;
        goto L_101adc52;
    }
    eax = eax + 1u;
    return eax;
L_101adc5f: ;
    eax = 0x1037ad98u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adc6a: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad98u), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t13;
        goto L_101adc6a;
    }
    eax = eax + 1u;
    return eax;
L_101adc77: ;
    eax = 0x1037ad2cu;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adc82: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad2cu), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        goto L_101adc82;
    }
    eax = eax + 1u;
    return eax;
L_101adc8f: ;
    eax = 0x1037ada4u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adc9a: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ada4u), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        goto L_101adc9a;
    }
    eax = eax + 1u;
    return eax;
L_101adca7: ;
    eax = 0x1037ad84u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adcb2: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad84u), (uint8_t)((uint8_t)t10));
    if ((uint8_t)t10 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t10;
        goto L_101adcb2;
    }
    eax = eax + 1u;
    return eax;
L_101adcbf: ;
    eax = 0x1037ad70u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adcca: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad70u), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        goto L_101adcca;
    }
    eax = eax + 1u;
    return eax;
L_101adcd7: ;
    eax = 0x1037ad60u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adce2: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad60u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_101adce2;
    }
    eax = eax + 1u;
    return eax;
L_101adcef: ;
    eax = 0x1037ad50u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101adcfa: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad50u), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        goto L_101adcfa;
    }
    eax = eax + 1u;
    return eax;
L_101add07: ;
    eax = 0x1037ad3cu;
    ecx = (uint32_t)(uintptr_t)(self);
L_101add12: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad3cu), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_101add12;
    }
    eax = eax + 1u;
    return eax;
L_101add1f: ;
    eax = 0x1037add4u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101add2a: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037add4u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_101add2a;
    }
    eax = eax + 1u;
    return eax;
L_101add37: ;
    eax = 0x1037adc8u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101add42: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adc8u), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_101add42;
    }
    eax = eax + 1u;
    return eax;
L_101add4f: ;
    eax = 0x1037adc0u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101add5a: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adc0u), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_101add5a;
    }
    eax = eax + 1u;
    return eax;
L_101add67: ;
    eax = 0x1037adb4u;
    ecx = (uint32_t)(uintptr_t)(self);
L_101add72: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adb4u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101add72;
    }
    eax = eax + 1u;
L_101add7c: ;
    return eax;
}
