/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "setHeader_11FsPreParserFPc12FS_CMD_INDEX_native_101adc30.h"

void setHeader_11FsPreParserFPc12FS_CMD_INDEX_native(unsigned char *self, uint32_t arg1, uint32_t arg2)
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

    if (arg2 - 2u > 0xdu) goto L_101add7c;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101add80u + arg2 * 4u - 8u));
    switch (t1 - XI_RD)
    {
    case 0x101adc47u: goto L_101adc47;
    case 0x101adc5fu: goto L_101adc5f;
    case 0x101adc77u: goto L_101adc77;
    case 0x101adc8fu: goto L_101adc8f;
    case 0x101adca7u: goto L_101adca7;
    case 0x101adcbfu: goto L_101adcbf;
    case 0x101adcd7u: goto L_101adcd7;
    case 0x101adcefu: goto L_101adcef;
    case 0x101add07u: goto L_101add07;
    case 0x101add1fu: goto L_101add1f;
    case 0x101add37u: goto L_101add37;
    case 0x101add4fu: goto L_101add4f;
    case 0x101add67u: goto L_101add67;
    case 0x101add7cu: goto L_101add7c;
    default: XI_TRAP(0x101adc40u, "switch");
    }
    return;
L_101adc47: ;
    eax = 0x1037ad24u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adc52: ;
    t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad24u), (uint8_t)((uint8_t)t14));
    if ((uint8_t)t14 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t14;
        goto L_101adc52;
    }
    return;
L_101adc5f: ;
    eax = 0x1037ad98u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adc6a: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad98u), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t13;
        goto L_101adc6a;
    }
    return;
L_101adc77: ;
    eax = 0x1037ad2cu;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adc82: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad2cu), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        goto L_101adc82;
    }
    return;
L_101adc8f: ;
    eax = 0x1037ada4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adc9a: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ada4u), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        goto L_101adc9a;
    }
    return;
L_101adca7: ;
    eax = 0x1037ad84u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adcb2: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad84u), (uint8_t)((uint8_t)t10));
    if ((uint8_t)t10 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t10;
        goto L_101adcb2;
    }
    return;
L_101adcbf: ;
    eax = 0x1037ad70u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adcca: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad70u), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        goto L_101adcca;
    }
    return;
L_101adcd7: ;
    eax = 0x1037ad60u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adce2: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad60u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_101adce2;
    }
    return;
L_101adcef: ;
    eax = 0x1037ad50u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101adcfa: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad50u), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        goto L_101adcfa;
    }
    return;
L_101add07: ;
    eax = 0x1037ad3cu;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101add12: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037ad3cu), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_101add12;
    }
    return;
L_101add1f: ;
    eax = 0x1037add4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101add2a: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037add4u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_101add2a;
    }
    return;
L_101add37: ;
    eax = 0x1037adc8u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101add42: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adc8u), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_101add42;
    }
    return;
L_101add4f: ;
    eax = 0x1037adc0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101add5a: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adc0u), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_101add5a;
    }
    return;
L_101add67: ;
    eax = 0x1037adb4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101add72: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037adb4u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101add72;
    }
L_101add7c: ;
    return;
}
