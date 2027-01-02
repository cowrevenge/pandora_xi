/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c0140 */
#define XI_TYPED
#include "png_do_gray_to_rgb_102c0140.h"

void png_do_gray_to_rgb_102c0140(uint32_t in_eax, uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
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
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102c0140_4 *)arg_0x4)->f_9 >= 8u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c0140_4 *)arg_0x4)->f_9;
        esi = ((struct o_102c0140_4 *)arg_0x4)->f_0;
        if ((((struct o_102c0140_4 *)arg_0x4)->f_8 & 2u) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | ((struct o_102c0140_4 *)arg_0x4)->f_8;
            if (((uint8_t)eax) != 0u)
            {
                if (((uint8_t)eax) == 4u)
                {
                    if (((uint8_t)ecx) != 8u)
                    {
                        eax = arg_0x8;
                        if (esi == 0u)
                        {
                            ecx = ((uint32_t)eax + (esi * 4u)) - 1u;
                            eax = ((uint32_t)eax + (esi * 8u)) - 1u;
                        }
                        else
                        {
                            ecx = ((uint32_t)eax + (esi * 4u)) - 1u;
                            eax = ((uint32_t)eax + (esi * 8u)) - 1u;
                            arg_0x8 = esi;
                            edx = in_edx;
                            ebx = in_ebx;
                        L_102c0216:;
                            t13 = *((uint8_t *)ecx);
                            *((uint8_t *)eax) = (uint8_t)((uint8_t)t13);
                            t14 = ((uint8_t *)ecx)[-1];
                            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t14);
                            ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t *)ecx)[-2];
                            t15 = ((uint8_t *)ecx)[-3];
                            ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t15);
                            t16 = ((uint8_t *)ecx)[-2];
                            ((uint8_t *)eax)[-4] = (uint8_t)((uint8_t)t16);
                            t17 = ((uint8_t *)ecx)[-3];
                            ((uint8_t *)eax)[-5] = (uint8_t)((uint8_t)t17);
                            ((uint8_t *)eax)[-6] = (uint8_t)((uint8_t *)ecx)[-2];
                            t18 = ((uint8_t *)ecx)[-3];
                            ((uint8_t *)eax)[-7] = (uint8_t)((uint8_t)t18);
                            t19 = (uint32_t)arg_0x8;
                            arg_0x8 = t19 - 1u;
                            if (t19 != 1u)
                            {
                                eax = (uintptr_t)(((uint8_t *)eax) + (-8));
                                edx = ((uint32_t)((uintptr_t)(((uint8_t *)ecx) + (-3)) & 0xffffff00u)) | t18;
                                ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                                ebx = ((((uint32_t)ebx | t15) | t16) & 0xffffff00u) | t17;
                                goto L_102c0216;
                            }
                            eax = (uintptr_t)(((uint8_t *)eax) + (-8));
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                        }
                    }
                    else
                    {
                        eax = arg_0x8;
                        if (esi == 0u)
                        {
                            ecx = ((uint32_t)eax + (esi * 4u)) - 1u;
                            eax = ((uint32_t)eax + (esi * 2u)) - 1u;
                        }
                        else
                        {
                            ecx = ((uint32_t)eax + (esi * 4u)) - 1u;
                            eax = ((uint32_t)eax + (esi * 2u)) - 1u;
                            edx = esi;
                            ebx = in_ebx;
                        L_102c01ed:;
                            t9 = *((uint8_t *)eax);
                            *((uint8_t *)ecx) = (uint8_t)((uint8_t)t9);
                            t10 = ((uint8_t *)eax)[-1];
                            ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t10);
                            t11 = ((uint8_t *)eax)[-1];
                            ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t11);
                            t12 = ((uint8_t *)eax)[-1];
                            ((uint8_t *)ecx)[-3] = (uint8_t)((uint8_t)t12);
                            if (((uint32_t)edx) != 1u)
                            {
                                eax = (uintptr_t)(((uint8_t *)eax) + (-2));
                                ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                                edx = ((uint32_t)edx) - 1u;
                                ebx = (((((uint32_t)ebx | t9) | t10) | t11) & 0xffffff00u) | t12;
                                goto L_102c01ed;
                            }
                            eax = (uintptr_t)(((uint8_t *)eax) + (-2));
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                        }
                    }
                }
            }
            else
            {
                if (((uint8_t)ecx) != 8u)
                {
                    eax = arg_0x8;
                    if (esi == 0u)
                    {
                        ecx = ((uint32_t)eax + (esi * 2u)) - 1u;
                        eax = ((uint32_t)eax + (esi * 6u)) - 1u;
                    }
                    else
                    {
                        ecx = ((uint32_t)eax + (esi * 2u)) - 1u;
                        eax = ((uint32_t)eax + (esi * 6u)) - 1u;
                        arg_0x8 = esi;
                        edx = in_edx;
                        ebx = in_ebx;
                    L_102c01a9:;
                        *((uint8_t *)eax) = (uint8_t)(*((uint8_t *)ecx));
                        t4 = ((uint8_t *)ecx)[-1];
                        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t4);
                        t5 = *((uint8_t *)ecx);
                        ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t5);
                        t6 = ((uint8_t *)ecx)[-1];
                        ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t6);
                        ((uint8_t *)eax)[-4] = (uint8_t)(*((uint8_t *)ecx));
                        t7 = ((uint8_t *)ecx)[-1];
                        ((uint8_t *)eax)[-5] = (uint8_t)((uint8_t)t7);
                        t8 = (uint32_t)arg_0x8;
                        arg_0x8 = t8 - 1u;
                        if (t8 != 1u)
                        {
                            eax = (uintptr_t)(((uint8_t *)eax) + (-6));
                            edx = ((uint32_t)((uintptr_t)(((uint8_t *)ecx) + (-1)) & 0xffffff00u)) | t7;
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (-2));
                            ebx = ((((uint32_t)ebx | t4) | t5) & 0xffffff00u) | t6;
                            goto L_102c01a9;
                        }
                        eax = (uintptr_t)(((uint8_t *)eax) + (-6));
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-2));
                    }
                }
                else
                {
                    eax = arg_0x8;
                    if (esi == 0u)
                    {
                        ecx = ((uint32_t)eax + (esi * 3u)) - 1u;
                        eax = ((uint32_t)eax + esi) - 1u;
                    }
                    else
                    {
                        ecx = ((uint32_t)eax + (esi * 3u)) - 1u;
                        eax = ((uint32_t)eax + esi) - 1u;
                        edx = esi;
                        ebx = in_ebx;
                    L_102c017f:;
                        t1 = *((uint8_t *)eax);
                        *((uint8_t *)ecx) = (uint8_t)((uint8_t)t1);
                        t2 = *((uint8_t *)eax);
                        ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t2);
                        t3 = *((uint8_t *)eax);
                        ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t3);
                        if (((uint32_t)edx) != 1u)
                        {
                            eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (-3));
                            edx = ((uint32_t)edx) - 1u;
                            ebx = ((((uint32_t)ebx | t1) | t2) & 0xffffff00u) | t3;
                            goto L_102c017f;
                        }
                        eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-3));
                    }
                }
            }
            t20 = ((struct o_102c0140_4 *)arg_0x4)->f_a;
            ((struct o_102c0140_4 *)arg_0x4)->f_a = (uint8_t)((uint8_t)(t20 + 2u));
            t21 = ((struct o_102c0140_4 *)arg_0x4)->f_8;
            t22 = ((struct o_102c0140_4 *)arg_0x4)->f_9;
            t23 = ((struct o_102c0140_4 *)arg_0x4)->f_a;
            ((struct o_102c0140_4 *)arg_0x4)->f_8 = (uint8_t)((uint8_t)(t21 | 2u));
            t24 = eax;
            t25 = ecx;
            eax = ((uint32_t)t24 & 0xffffff00u) | t22;
            ecx = ((uint32_t)t25 & 0xffffff00u) | t23;
            cf = 0u;
            of = 0u;
            {
                {
                    int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)ecx))));
                    eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                    cf = of = p != ((int32_t)((int8_t)p));
                }
            }
            ((struct o_102c0140_4 *)arg_0x4)->f_b = (uint8_t)((uint8_t)((uint32_t)eax));
            t26 = ((((uint8_t)((uint32_t)eax)) * esi) + 7u) >> 3u;
            ((struct o_102c0140_4 *)arg_0x4)->f_4 = t26;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_gray_to_rgb_102c0140(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) png_do_gray_to_rgb_102c0140((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
