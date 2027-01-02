/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bfd6d */
#define XI_TYPED
#include "png_do_read_swap_alpha_102bfd6d.h"

void png_do_read_swap_alpha(uintptr_t self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t arg_0x8, uint32_t arg_0xb)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    void *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    void *t16;
    uint32_t t17;
    uint32_t t18;
    void *t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    void *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102bfd6d_1 *)arg1)->f_8 != 6u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102bfd6d_1 *)arg1)->f_8;
        edx = ((struct o_102bfd6d_1 *)arg1)->f_0;
        if (((uint8_t)((uint32_t)ecx)) == 4u)
        {
            if (((struct o_102bfd6d_1 *)arg1)->f_9 != 8u)
            {
                eax = ((struct o_102bfd6d_1 *)arg1)->f_4;
                t19 = (void *)XI_NARROW(((uint32_t)eax) + (uint32_t)arg_0x8);
                if (edx != 0u)
                {
                    eax = (uintptr_t)t19;
                    ecx = (uintptr_t)t19;
                    ebx = in_ebx;
                    esi = edx;
                L_102bfe3a:;
                    t20 = ((uint8_t *)eax)[-1];
                    t21 = ((uint8_t *)eax)[-2];
                    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t21))) << 24);
                    t22 = ((uint8_t *)eax)[-3];
                    ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t22);
                    t23 = ((uint8_t *)eax)[-4];
                    ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t23);
                    ((uint8_t *)ecx)[-3] = (uint8_t)((uint8_t)t20);
                    t24 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                    ((uint8_t *)ecx)[-4] = (uint8_t)((uint8_t)t24);
                    if (esi != 1u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (-4));
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                        edx = ((edx | t20) & 0xffffff00u) | t24;
                        ebx = ((((uint32_t)ebx | t21) | t22) & 0xffffff00u) | t23;
                        esi = esi - 1u;
                        goto L_102bfe3a;
                    }
                }
            }
            else
            {
                eax = ((struct o_102bfd6d_1 *)arg1)->f_4;
                t16 = (void *)XI_NARROW(((uint32_t)eax) + (uint32_t)arg_0x8);
                if (edx != 0u)
                {
                    eax = (uintptr_t)t16;
                    ecx = (uintptr_t)t16;
                    ebx = in_ebx;
                    esi = edx;
                L_102bfe1e:;
                    t17 = ((uint8_t *)eax)[-1];
                    t18 = ((uint8_t *)eax)[-2];
                    ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t18);
                    ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t17);
                    if (esi != 1u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (-2));
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-2));
                        edx = (edx & 0xffffff00u) | t17;
                        ebx = ((uint32_t)ebx & 0xffffff00u) | t18;
                        esi = esi - 1u;
                        goto L_102bfe1e;
                    }
                }
            }
        }
    }
    else
    {
        edx = ((struct o_102bfd6d_1 *)arg1)->f_0;
        if (((struct o_102bfd6d_1 *)arg1)->f_9 != 8u)
        {
            eax = ((struct o_102bfd6d_1 *)arg1)->f_4;
            t6 = (void *)XI_NARROW(((uint32_t)eax) + (uint32_t)arg_0x8);
            if (edx != 0u)
            {
                eax = (uintptr_t)t6;
                ecx = (uintptr_t)t6;
                ebx = in_ebx;
                esi = edx;
            L_102bfdca:;
                t7 = ((uint8_t *)eax)[-1];
                t8 = ((uint8_t *)eax)[-2];
                arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t8))) << 24);
                t9 = ((uint8_t *)eax)[-3];
                ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t9);
                t10 = ((uint8_t *)eax)[-4];
                ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t10);
                t11 = ((uint8_t *)eax)[-5];
                ((uint8_t *)ecx)[-3] = (uint8_t)((uint8_t)t11);
                t12 = ((uint8_t *)eax)[-6];
                ((uint8_t *)ecx)[-4] = (uint8_t)((uint8_t)t12);
                t13 = ((uint8_t *)eax)[-7];
                ((uint8_t *)ecx)[-5] = (uint8_t)((uint8_t)t13);
                t14 = ((uint8_t *)eax)[-8];
                ((uint8_t *)ecx)[-6] = (uint8_t)((uint8_t)t14);
                ((uint8_t *)ecx)[-7] = (uint8_t)((uint8_t)t7);
                t15 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                ((uint8_t *)ecx)[-8] = (uint8_t)((uint8_t)t15);
                if (esi != 1u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (-8));
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (-8));
                    edx = ((edx | t7) & 0xffffff00u) | t15;
                    ebx = ((((((((uint32_t)ebx | t8) | t9) | t10) | t11) | t12) | t13) & 0xffffff00u) | t14;
                    esi = esi - 1u;
                    goto L_102bfdca;
                }
            }
        }
        else
        {
            eax = ((struct o_102bfd6d_1 *)arg1)->f_4;
            t1 = (void *)XI_NARROW(((uint32_t)eax) + (uint32_t)arg_0x8);
            if (edx != 0u)
            {
                eax = (uintptr_t)t1;
                ecx = (uintptr_t)t1;
                ebx = in_ebx;
                esi = edx;
            L_102bfd9b:;
                t2 = ((uint8_t *)eax)[-1];
                t3 = ((uint8_t *)eax)[-2];
                ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t3);
                t4 = ((uint8_t *)eax)[-3];
                ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t4);
                t5 = ((uint8_t *)eax)[-4];
                ((uint8_t *)ecx)[-3] = (uint8_t)((uint8_t)t5);
                ((uint8_t *)ecx)[-4] = (uint8_t)((uint8_t)t2);
                if (esi != 1u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (-4));
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                    edx = (edx & 0xffffff00u) | t2;
                    ebx = ((((uint32_t)ebx | t3) | t4) & 0xffffff00u) | t5;
                    esi = esi - 1u;
                    goto L_102bfd9b;
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_read_swap_alpha(a0, a1, a2, a3, a4, a5) png_do_read_swap_alpha((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5))
