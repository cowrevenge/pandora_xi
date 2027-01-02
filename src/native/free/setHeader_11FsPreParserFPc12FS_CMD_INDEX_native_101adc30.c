/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adc30 */
#define XI_TYPED
#include "setHeader_11FsPreParserFPc12FS_CMD_INDEX_native_101adc30.h"

uintptr_t setHeader_11FsPreParserFPc12FS_CMD_INDEX_native(uintptr_t self, uint32_t arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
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
    if (((uint32_t)arg2 - 2u) > 0xdu)
    {
        eax = (uint32_t)arg2 - 2u;
        goto L_101add7c;
    }
    switch ((uint32_t)arg2 - 2u)
    {
        case 0:
            goto L_101adc47;
        case 1:
            goto L_101adc5f;
        case 2:
            goto L_101adc77;
        case 3:
            goto L_101adc8f;
        case 4:
            goto L_101adca7;
        case 10:
            goto L_101adcbf;
        case 9:
            goto L_101adcd7;
        case 12:
            goto L_101adcef;
        case 13:
            goto L_101add07;
        case 5:
            goto L_101add1f;
        case 6:
            goto L_101add37;
        case 7:
            goto L_101add4f;
        case 8:
            goto L_101add67;
        case 11:
            eax = (uint32_t)arg2 - 2u;
            goto L_101add7c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101adc47:;
    eax = (uintptr_t)(g_1037ad24);
    ecx = self;
L_101adc52:;
    t14 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad24)) = (uint8_t)((uint8_t)t14);
    if (((uint8_t)t14) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t14;
        goto L_101adc52;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adc5f:;
    eax = (uintptr_t)(g_1037ad98);
    ecx = self;
L_101adc6a:;
    t13 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad98)) = (uint8_t)((uint8_t)t13);
    if (((uint8_t)t13) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
        goto L_101adc6a;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adc77:;
    eax = (uintptr_t)(g_1037ad2c);
    ecx = self;
L_101adc82:;
    t12 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad2c)) = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
        goto L_101adc82;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adc8f:;
    eax = (uintptr_t)(g_1037ada4);
    ecx = self;
L_101adc9a:;
    t11 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ada4)) = (uint8_t)((uint8_t)t11);
    if (((uint8_t)t11) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
        goto L_101adc9a;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adca7:;
    eax = (uintptr_t)(g_1037ad84);
    ecx = self;
L_101adcb2:;
    t10 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad84)) = (uint8_t)((uint8_t)t10);
    if (((uint8_t)t10) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
        goto L_101adcb2;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adcbf:;
    eax = (uintptr_t)(g_1037ad70);
    ecx = self;
L_101adcca:;
    t9 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad70)) = (uint8_t)((uint8_t)t9);
    if (((uint8_t)t9) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        goto L_101adcca;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adcd7:;
    eax = (uintptr_t)(g_1037ad60);
    ecx = self;
L_101adce2:;
    t8 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad60)) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_101adce2;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101adcef:;
    eax = (uintptr_t)(g_1037ad50);
    ecx = self;
L_101adcfa:;
    t7 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad50)) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        goto L_101adcfa;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101add07:;
    eax = (uintptr_t)(g_1037ad3c);
    ecx = self;
L_101add12:;
    t6 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037ad3c)) = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t6;
        goto L_101add12;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101add1f:;
    eax = (uintptr_t)(g_1037add4);
    ecx = self;
L_101add2a:;
    t5 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037add4)) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_101add2a;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101add37:;
    eax = (uintptr_t)(g_1037adc8);
    ecx = self;
L_101add42:;
    t4 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037adc8)) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        goto L_101add42;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101add4f:;
    eax = (uintptr_t)(g_1037adc0);
    ecx = self;
L_101add5a:;
    t3 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037adc0)) = (uint8_t)((uint8_t)t3);
    if (((uint8_t)t3) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
        goto L_101add5a;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101add67:;
    eax = (uintptr_t)(g_1037adb4);
    ecx = self;
L_101add72:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((intptr_t)(int32_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037adb4)) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_101add72;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
L_101add7c:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define setHeader_11FsPreParserFPc12FS_CMD_INDEX_native(a0, a1, a2) ((uint32_t)(uintptr_t)setHeader_11FsPreParserFPc12FS_CMD_INDEX_native((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
