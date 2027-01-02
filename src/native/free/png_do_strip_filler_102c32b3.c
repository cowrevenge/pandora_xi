/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c32b3 */
#define XI_TYPED
#include "png_do_strip_filler_102c32b3.h"

void png_do_strip_filler(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102c32b3_0 *)arg1)->f_a != 4u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_102c32b3_0 *)arg1)->f_a;
        ebx = ((struct o_102c32b3_0 *)arg1)->f_0;
        goto L_102c33ab;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_102c32b3_0 *)arg1)->f_a;
    ebx = ((struct o_102c32b3_0 *)arg1)->f_0;
    if (((struct o_102c32b3_0 *)arg1)->f_9 != 8u)
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
            L_102c336d:;
                t13 = ((struct o_102c32b3_v13 *)eax)->f_2;
                ((struct o_102c1700_v673 *)ecx)->f_0 = (uint8_t)((uint8_t)t13);
                t14 = ((struct o_102c32b3_v13 *)eax)->f_3;
                ((struct o_102c1700_v673 *)ecx)->f_1 = (uint8_t)((uint8_t)t14);
                t15 = ((struct o_102c32b3_v13 *)eax)->f_4;
                ((struct o_102c1700_v673 *)ecx)->f_2 = (uint8_t)((uint8_t)t15);
                t16 = ((struct o_102c32b3_v13 *)eax)->f_5;
                ((struct o_102c1700_v673 *)ecx)->f_3 = (uint8_t)((uint8_t)t16);
                t17 = ((struct o_102c32b3_v13 *)eax)->f_6;
                ((struct o_102c1700_v673 *)ecx)->f_4 = (uint8_t)((uint8_t)t17);
                t18 = ((struct o_102c32b3_v13 *)eax)->f_7;
                ((struct o_102c1700_v673 *)ecx)->f_5 = (uint8_t)((uint8_t)t18);
                if (esi != 1u)
                {
                    eax = (uintptr_t)((((struct o_102c32b3_v13 *)eax) + (1)));
                    ecx = (uintptr_t)((((struct o_102c1700_v673 *)ecx) + (1)));
                    edx = ((((((((uint32_t)edx) | t13) | t14) | t15) | t16) | t17) & 0xffffff00u) | t18;
                    esi = (uint32_t)esi - 1u;
                    goto L_102c336d;
                }
            }
        }
        else
        {
            if ((uint32_t)ebx > 1u)
            {
                eax = arg2 + 6u;
                ecx = arg2;
                edx = arg2 + 8u;
                esi = (uint32_t)ebx - 1u;
            L_102c333c:;
                t7 = ((struct o_102c32b3_v47 *)edx)->f_0;
                ((struct o_102c1700_v673 *)eax)->f_0 = (uint8_t)((uint8_t)t7);
                t8 = ((struct o_102c32b3_v47 *)edx)->f_1;
                ((struct o_102c1700_v673 *)eax)->f_1 = (uint8_t)((uint8_t)t8);
                t9 = ((struct o_102c32b3_v47 *)edx)->f_2;
                ((struct o_102c1700_v673 *)eax)->f_2 = (uint8_t)((uint8_t)t9);
                t10 = ((struct o_102c32b3_v47 *)edx)->f_3;
                ((struct o_102c1700_v673 *)eax)->f_3 = (uint8_t)((uint8_t)t10);
                t11 = ((struct o_102c32b3_v47 *)edx)->f_4;
                ((struct o_102c1700_v673 *)eax)->f_4 = (uint8_t)((uint8_t)t11);
                t12 = ((struct o_102c32b3_v47 *)edx)->f_5;
                ((struct o_102c1700_v673 *)eax)->f_5 = (uint8_t)((uint8_t)t12);
                if (((uint32_t)esi) != 1u)
                {
                    eax = (uintptr_t)((((struct o_102c1700_v673 *)eax) + (1)));
                    ecx = (((((((uint32_t)ecx | t7) | t8) | t9) | t10) | t11) & 0xffffff00u) | t12;
                    edx = (uintptr_t)((((struct o_102c32b3_v47 *)edx) + (1)));
                    esi = ((uint32_t)esi) - 1u;
                    goto L_102c333c;
                }
            }
        }
        ((struct o_102c32b3_0 *)arg1)->f_b = (uint8_t)0x30u;
        eax = (uint32_t)ebx * 6u;
    }
    else
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
            L_102c3309:;
                t4 = ((struct o_102c32b3_v83 *)eax)->f_1;
                ((struct o_102a6970_v1572 *)ecx)->f_0 = (uint8_t)((uint8_t)t4);
                t5 = ((struct o_102c32b3_v83 *)eax)->f_2;
                ((struct o_102a6970_v1572 *)ecx)->f_1 = (uint8_t)((uint8_t)t5);
                t6 = ((struct o_102c32b3_v83 *)eax)->f_3;
                ((struct o_102a6970_v1572 *)ecx)->f_2 = (uint8_t)((uint8_t)t6);
                if (esi != 1u)
                {
                    eax = (uintptr_t)((((struct o_102c32b3_v83 *)eax) + (1)));
                    ecx = (uintptr_t)((((struct o_102a6970_v1572 *)ecx) + (1)));
                    edx = (((((uint32_t)edx) | t4) | t5) & 0xffffff00u) | t6;
                    esi = (uint32_t)esi - 1u;
                    goto L_102c3309;
                }
            }
        }
        else
        {
            if ((uint32_t)ebx > 1u)
            {
                eax = arg2 + 3u;
                ecx = (uint32_t)ebx - 1u;
                esi = arg2 + 4u;
            L_102c32eb:;
                t1 = ((struct o_1021e120_v180 *)esi)->f_0;
                ((struct o_102a6970_v1572 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
                t2 = ((struct o_1021e120_v180 *)esi)->f_1;
                ((struct o_102a6970_v1572 *)eax)->f_1 = (uint8_t)((uint8_t)t2);
                t3 = ((struct o_1021e120_v180 *)esi)->f_2;
                ((struct o_102a6970_v1572 *)eax)->f_2 = (uint8_t)((uint8_t)t3);
                if (((uint32_t)ecx) != 1u)
                {
                    eax = (uintptr_t)((((struct o_102a6970_v1572 *)eax) + (1)));
                    ecx = ((uint32_t)ecx) - 1u;
                    edx = (((((uint32_t)edx) | t1) | t2) & 0xffffff00u) | t3;
                    esi = (uintptr_t)((((struct o_1021e120_v180 *)esi) + (1)));
                    goto L_102c32eb;
                }
            }
        }
        ((struct o_102c32b3_0 *)arg1)->f_b = (uint8_t)0x18u;
        eax = (uint32_t)ebx * 3u;
    }
    ((struct o_102c32b3_0 *)arg1)->f_4 = eax;
    ((struct o_102c32b3_0 *)arg1)->f_a = (uint8_t)3u;
L_102c3437:;
    ((struct o_102c32b3_0 *)arg1)->f_8 = (uint8_t)(((struct o_102c32b3_0 *)arg1)->f_8 & 0xfbu);
L_102c343b:;
    return;
L_102c33ab:;
    if (((uint8_t)((uint32_t)edx)) != 2u)
    {
        goto L_102c343b;
    }
    if (((struct o_102c32b3_0 *)arg1)->f_9 != 8u)
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
            L_102c3418:;
                t23 = ((struct o_102c32b3_v133 *)eax)->f_2;
                ((struct o_100024f0_v27 *)ecx)->f_0 = (uint8_t)((uint8_t)t23);
                t24 = ((struct o_102c32b3_v133 *)eax)->f_3;
                ((struct o_100024f0_v27 *)ecx)->f_1 = (uint8_t)((uint8_t)t24);
                if (esi != 1u)
                {
                    eax = (uintptr_t)((((struct o_102c32b3_v133 *)eax) + (1)));
                    ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
                    edx = ((((uint32_t)edx) | t23) & 0xffffff00u) | t24;
                    esi = (uint32_t)esi - 1u;
                    goto L_102c3418;
                }
            }
        }
        else
        {
            if ((uint32_t)ebx > 1u)
            {
                eax = arg2 + 4u;
                ecx = (uint32_t)ebx - 1u;
                esi = arg2 + 2u;
            L_102c33ff:;
                t21 = ((struct o_102c32b3_v150 *)eax)->f_0;
                ((struct o_100024f0_v27 *)esi)->f_0 = (uint8_t)((uint8_t)t21);
                t22 = ((struct o_102c32b3_v150 *)eax)->f_1;
                ((struct o_100024f0_v27 *)esi)->f_1 = (uint8_t)((uint8_t)t22);
                if (((uint32_t)ecx) != 1u)
                {
                    eax = (uintptr_t)((((struct o_102c32b3_v150 *)eax) + (1)));
                    ecx = ((uint32_t)ecx) - 1u;
                    edx = ((((uint32_t)edx) | t21) & 0xffffff00u) | t22;
                    esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
                    goto L_102c33ff;
                }
            }
        }
        ((struct o_102c32b3_0 *)arg1)->f_b = (uint8_t)0x10u;
        ((struct o_102c32b3_0 *)arg1)->f_4 = (uint32_t)((uint32_t)ebx * 2u);
    }
    else
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
            L_102c33d8:;
                t20 = ((struct o_1011d1b0_v125 *)eax)->f_1;
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)t20);
                if (esi != 1u)
                {
                    eax = (uintptr_t)((((struct o_1011d1b0_v125 *)eax) + (1)));
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    edx = (((uint32_t)edx) & 0xffffff00u) | t20;
                    esi = (uint32_t)esi - 1u;
                    goto L_102c33d8;
                }
            }
        }
        else
        {
            if (ebx != 0)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
            L_102c33c6:;
                t19 = ((struct o_10138910_v1 *)eax)->f_0;
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)t19);
                if (esi != 1u)
                {
                    eax = (uintptr_t)((((struct o_10138910_v1 *)eax) + (1)));
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    edx = (((uint32_t)edx) & 0xffffff00u) | t19;
                    esi = (uint32_t)esi - 1u;
                    goto L_102c33c6;
                }
            }
        }
        ((struct o_102c32b3_0 *)arg1)->f_b = (uint8_t)8u;
        ((struct o_102c32b3_0 *)arg1)->f_4 = ebx;
    }
    ((struct o_102c32b3_0 *)arg1)->f_a = (uint8_t)1u;
    goto L_102c3437;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_strip_filler(a0, a1, a2, a3) png_do_strip_filler((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
