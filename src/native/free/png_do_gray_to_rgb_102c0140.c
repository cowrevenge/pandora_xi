/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c0140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_gray_to_rgb_102c0140.h"

void png_do_gray_to_rgb(uint32_t *edi, uint32_t param2, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx)
{
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 9u)) >= 8u)
    {
        ecx = (in_ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 9u));
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi)));
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 8u)) & 2u) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 8u));
            if ((uint8_t)eax != 0u)
            {
                if ((uint8_t)eax == 4u)
                {
                    if ((uint8_t)ecx != 8u)
                    {
                        eax = param2;
                        if (esi == 0u)
                        {
                            ecx = eax + esi * 4u - 1u;
                            eax = eax + esi * 8u - 1u;
                        }
                        else
                        {
                            ecx = eax + esi * 4u - 1u;
                            eax = eax + esi * 8u - 1u;
                            param2 = esi;
                            edx = in_edx;
                            ebx = in_ebx;
L_102c0216: ;
                            t13 = xi_ld8(XI_PTR(unsigned char *, ecx));
                            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)t13));
                            t14 = xi_ld8(XI_PTR(unsigned char *, ecx - 1u));
                            xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)((uint8_t)t14));
                            xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx - 2u))));
                            t15 = xi_ld8(XI_PTR(unsigned char *, ecx - 3u));
                            xi_st8(XI_PTR(unsigned char *, eax - 3u), (uint8_t)((uint8_t)t15));
                            t16 = xi_ld8(XI_PTR(unsigned char *, ecx - 2u));
                            xi_st8(XI_PTR(unsigned char *, eax - 4u), (uint8_t)((uint8_t)t16));
                            t17 = xi_ld8(XI_PTR(unsigned char *, ecx - 3u));
                            xi_st8(XI_PTR(unsigned char *, eax - 5u), (uint8_t)((uint8_t)t17));
                            xi_st8(XI_PTR(unsigned char *, eax - 6u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx - 2u))));
                            t18 = xi_ld8(XI_PTR(unsigned char *, ecx - 3u));
                            xi_st8(XI_PTR(unsigned char *, eax - 7u), (uint8_t)((uint8_t)t18));
                            t19 = param2;
                            param2 = t19 - 1u;
                            if (t19 != 1u)
                            {
                                eax = eax - 8u;
                                edx = (ecx - 3u & 0xffffff00u) | t18;
                                ecx = ecx - 4u;
                                ebx = ((ebx | t15 | t16) & 0xffffff00u) | t17;
                                goto L_102c0216;
                            }
                            eax = eax - 8u;
                            ecx = ecx - 4u;
                        }
                    }
                    else
                    {
                        eax = param2;
                        if (esi == 0u)
                        {
                            ecx = eax + esi * 4u - 1u;
                            eax = eax + esi * 2u - 1u;
                        }
                        else
                        {
                            ecx = eax + esi * 4u - 1u;
                            eax = eax + esi * 2u - 1u;
                            edx = esi;
                            ebx = in_ebx;
L_102c01ed: ;
                            t9 = xi_ld8(XI_PTR(unsigned char *, eax));
                            xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t9));
                            t10 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                            xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t10));
                            t11 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                            xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t11));
                            t12 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                            xi_st8(XI_PTR(unsigned char *, ecx - 3u), (uint8_t)((uint8_t)t12));
                            if (edx != 1u)
                            {
                                eax = eax - 2u;
                                ecx = ecx - 4u;
                                edx = edx - 1u;
                                ebx = ((ebx | t9 | t10 | t11) & 0xffffff00u) | t12;
                                goto L_102c01ed;
                            }
                            eax = eax - 2u;
                            ecx = ecx - 4u;
                        }
                    }
                }
            }
            else
            {
                if ((uint8_t)ecx != 8u)
                {
                    eax = param2;
                    if (esi == 0u)
                    {
                        ecx = eax + esi * 2u - 1u;
                        eax = eax + esi * 6u - 1u;
                    }
                    else
                    {
                        ecx = eax + esi * 2u - 1u;
                        eax = eax + esi * 6u - 1u;
                        param2 = esi;
                        edx = in_edx;
                        ebx = in_ebx;
L_102c01a9: ;
                        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx))));
                        t4 = xi_ld8(XI_PTR(unsigned char *, ecx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)((uint8_t)t4));
                        t5 = xi_ld8(XI_PTR(unsigned char *, ecx));
                        xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)((uint8_t)t5));
                        t6 = xi_ld8(XI_PTR(unsigned char *, ecx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax - 3u), (uint8_t)((uint8_t)t6));
                        xi_st8(XI_PTR(unsigned char *, eax - 4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx))));
                        t7 = xi_ld8(XI_PTR(unsigned char *, ecx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax - 5u), (uint8_t)((uint8_t)t7));
                        t8 = param2;
                        param2 = t8 - 1u;
                        if (t8 != 1u)
                        {
                            eax = eax - 6u;
                            edx = (ecx - 1u & 0xffffff00u) | t7;
                            ecx = ecx - 2u;
                            ebx = ((ebx | t4 | t5) & 0xffffff00u) | t6;
                            goto L_102c01a9;
                        }
                        eax = eax - 6u;
                        ecx = ecx - 2u;
                    }
                }
                else
                {
                    eax = param2;
                    if (esi == 0u)
                    {
                        ecx = eax + esi * 3u - 1u;
                        eax = eax + esi - 1u;
                    }
                    else
                    {
                        ecx = eax + esi * 3u - 1u;
                        eax = eax + esi - 1u;
                        edx = esi;
                        ebx = in_ebx;
L_102c017f: ;
                        t1 = xi_ld8(XI_PTR(unsigned char *, eax));
                        xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t1));
                        t2 = xi_ld8(XI_PTR(unsigned char *, eax));
                        xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t2));
                        t3 = xi_ld8(XI_PTR(unsigned char *, eax));
                        xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t3));
                        if (edx != 1u)
                        {
                            eax = eax - 1u;
                            ecx = ecx - 3u;
                            edx = edx - 1u;
                            ebx = ((ebx | t1 | t2) & 0xffffff00u) | t3;
                            goto L_102c017f;
                        }
                        eax = eax - 1u;
                        ecx = ecx - 3u;
                    }
                }
            }
            t20 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 0xau));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 0xau), (uint8_t)((uint8_t)(t20 + 2u)));
            t21 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 8u));
            t22 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 9u));
            t23 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 0xau));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 8u), (uint8_t)((uint8_t)(t21 | 2u)));
            t24 = eax;
            t25 = ecx;
            eax = (t24 & 0xffffff00u) | t22;
            ecx = (t25 & 0xffffff00u) | t23;
            cf = 0u;
            of = 0u;
            { { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 0xbu), (uint8_t)((uint8_t)eax));
            t26 = ((uint8_t)eax * esi + 7u) >> 3u;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(edi) + 4u), (uint32_t)(t26));
        }
    }
    return;
}
