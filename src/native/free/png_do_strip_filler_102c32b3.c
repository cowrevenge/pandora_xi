/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c32b3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_strip_filler_102c32b3.h"

void png_do_strip_filler(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) != 4u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_102c33ab;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0u)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
L_102c336d: ;
                t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t13));
                t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t14));
                t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)t15));
                t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
                xi_st8(XI_PTR(unsigned char *, ecx) + (3), (uint8_t)((uint8_t)t16));
                t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
                xi_st8(XI_PTR(unsigned char *, ecx) + (4), (uint8_t)((uint8_t)t17));
                t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
                xi_st8(XI_PTR(unsigned char *, ecx) + (5), (uint8_t)((uint8_t)t18));
                if (esi != 1u)
                {
                    eax = eax + 8u;
                    ecx = ecx + 6u;
                    edx = ((edx | t13 | t14 | t15 | t16 | t17) & 0xffffff00u) | t18;
                    esi = esi - 1u;
                    goto L_102c336d;
                }
            }
        }
        else
        {
            if (ebx > 1u)
            {
                eax = arg2 + 6u;
                ecx = arg2;
                edx = arg2 + 8u;
                esi = ebx - 1u;
L_102c333c: ;
                t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t7));
                t8 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
                xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t8));
                t9 = xi_ld8(XI_PTR(unsigned char *, edx) + (2));
                xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t9));
                t10 = xi_ld8(XI_PTR(unsigned char *, edx) + (3));
                xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t10));
                t11 = xi_ld8(XI_PTR(unsigned char *, edx) + (4));
                xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)t11));
                t12 = xi_ld8(XI_PTR(unsigned char *, edx) + (5));
                xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t12));
                if (esi != 1u)
                {
                    eax = eax + 6u;
                    ecx = ((ecx | t7 | t8 | t9 | t10 | t11) & 0xffffff00u) | t12;
                    edx = edx + 8u;
                    esi = esi - 1u;
                    goto L_102c333c;
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)(0x30u));
        eax = ebx * 6u;
    }
    else
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0u)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
L_102c3309: ;
                t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t4));
                t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t5));
                t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)t6));
                if (esi != 1u)
                {
                    eax = eax + 4u;
                    ecx = ecx + 3u;
                    edx = ((edx | t4 | t5) & 0xffffff00u) | t6;
                    esi = esi - 1u;
                    goto L_102c3309;
                }
            }
        }
        else
        {
            if (ebx > 1u)
            {
                eax = arg2 + 3u;
                ecx = ebx - 1u;
                esi = arg2 + 4u;
L_102c32eb: ;
                t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
                t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
                t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t3));
                if (ecx != 1u)
                {
                    eax = eax + 3u;
                    ecx = ecx - 1u;
                    edx = ((edx | t1 | t2) & 0xffffff00u) | t3;
                    esi = esi + 4u;
                    goto L_102c32eb;
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)(0x18u));
        eax = ebx * 3u;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, arg1) + (10), (uint8_t)(3u));
L_102c3437: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (8), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) & 0xfbu));
L_102c343b: ;
    return;
L_102c33ab: ;
    if ((uint8_t)edx != 2u) goto L_102c343b;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0u)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
L_102c3418: ;
                t23 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t23));
                t24 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t24));
                if (esi != 1u)
                {
                    eax = eax + 4u;
                    ecx = ecx + 2u;
                    edx = ((edx | t23) & 0xffffff00u) | t24;
                    esi = esi - 1u;
                    goto L_102c3418;
                }
            }
        }
        else
        {
            if (ebx > 1u)
            {
                eax = arg2 + 4u;
                ecx = ebx - 1u;
                esi = arg2 + 2u;
L_102c33ff: ;
                t21 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t21));
                t22 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t22));
                if (ecx != 1u)
                {
                    eax = eax + 4u;
                    ecx = ecx - 1u;
                    edx = ((edx | t21) & 0xffffff00u) | t22;
                    esi = esi + 2u;
                    goto L_102c33ff;
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)(0x10u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(ebx * 2u));
    }
    else
    {
        if ((arg3 & 0x80u) == 0u)
        {
            if (ebx != 0u)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
L_102c33d8: ;
                t20 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t20));
                if (esi != 1u)
                {
                    eax = eax + 2u;
                    ecx = ecx + 1u;
                    edx = (edx & 0xffffff00u) | t20;
                    esi = esi - 1u;
                    goto L_102c33d8;
                }
            }
        }
        else
        {
            if (ebx != 0u)
            {
                eax = arg2;
                ecx = arg2;
                esi = ebx;
L_102c33c6: ;
                t19 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t19));
                if (esi != 1u)
                {
                    eax = eax + 2u;
                    ecx = ecx + 1u;
                    edx = (edx & 0xffffff00u) | t19;
                    esi = esi - 1u;
                    goto L_102c33c6;
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)(8u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(ebx));
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (10), (uint8_t)(1u));
    goto L_102c3437;
}
