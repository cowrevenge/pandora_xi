/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c26c3 */
#define XI_TYPED
#include "png_do_read_intrapixel_102c26c3.h"

uintptr_t png_do_read_intrapixel(uintptr_t self, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    uintptr_t a_4;
    uint32_t a_8;
    a_4 = arg_0x4;
    a_8 = arg_0x8;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((((struct o_102c26c3_2 *)arg_0x4)->f_8 & 2u) != 0u)
    {
        eax = arg_0x4;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_102c26c3_2 *)arg_0x4)->f_8));
        if (((struct o_102c26c3_2 *)eax)->f_9 != 8u)
        {
            edi = ((struct o_102c26c3_2 *)eax)->f_0;
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102c26c3_2 *)eax)->f_9;
            if (((uint8_t)eax) == 0x10u)
            {
                if (((uint8_t)ecx) != 2u)
                {
                    goto L_102c2726;
                }
                arg_0x4 = 6u;
                a_4 = 6u;
            L_102c272e:;
                if (edi != 0u)
                {
                    eax = arg_0x8 + 1u;
                L_102c273d:;
                    t2 = (((struct o_102c26c3_v11 *)eax)->a_0[1].f_0 << 8u) | ((struct o_102c26c3_v11 *)eax)->a_0[2].f_0;
                    t3 = (uint16_t)(t2 + ((((struct o_102c26c3_v11 *)eax)->a_0[3].f_0 << 8u) | ((struct o_102c26c3_v11 *)eax)->a_0[4].f_0));
                    t4 = *((uint8_t *)((unsigned char *)((struct o_102c26c3_v11 *)eax) - 1));
                    t5 = ((struct o_102c26c3_v11 *)eax)->a_0[0].f_0;
                    arg_0x8 = t3;
                    a_8 = t3;
                    t6 = (uint16_t)(t2 + ((t4 << 8u) | t5));
                    ((struct o_102c26c3_v11 *)eax)->a_0[0].f_0 = (uint8_t)((uint8_t)t6);
                    t7 = arg_0x8;
                    *((uint8_t *)((unsigned char *)((struct o_102c26c3_v11 *)eax) - 1)) = (uint8_t)((uint8_t)(t6 >> 8u));
                    ((struct o_102c26c3_v11 *)eax)->a_0[3].f_0 = (uint8_t)((uint8_t)(t7 >> 8u));
                    ((struct o_102c26c3_v11 *)eax)->a_0[4].f_0 = (uint8_t)((uint8_t)t7);
                    if (edi != 1u)
                    {
                        eax = (uintptr_t)(&((struct o_102c26c3_v11 *)eax)->a_0[(int32_t)((uint32_t)arg_0x4)]);
                        edi = edi - 1u;
                        goto L_102c273d;
                    }
                }
            }
        }
        else
        {
            edi = ((struct o_102c26c3_2 *)eax)->f_0;
            if (((uint8_t)ecx) != 2u)
            {
                goto L_102c26eb;
            }
            loc_c = 3u;
        L_102c26f6:;
            if (edi != 0u)
            {
                edx = loc_c;
                eax = arg_0x8 + 2u;
            L_102c2705:;
                t1 = ((uint8_t *)eax)[-1];
                ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(t1 + ((uint8_t *)eax)[-2]));
                *((uint8_t *)eax) = (uint8_t)((uint8_t)((*((uint8_t *)eax)) + ((uint8_t)t1)));
                if (edi != 1u)
                {
                    eax = (uintptr_t)(&((uint8_t *)eax)[(int32_t)edx]);
                    ecx = (ecx & 0xffffff00u) | t1;
                    edi = edi - 1u;
                    goto L_102c2705;
                }
            }
        }
    }
L_102c2781:;
    return eax;
L_102c26eb:;
    if (((uint8_t)ecx) != 6u)
    {
        goto L_102c2781;
    }
    loc_c = 4u;
    goto L_102c26f6;
L_102c2726:;
    if (((uint8_t)ecx) != 6u)
    {
        goto L_102c2781;
    }
    arg_0x4 = 8u;
    a_4 = 8u;
    goto L_102c272e;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_read_intrapixel(a0, a1, a2, a3) ((uint32_t)(uintptr_t)png_do_read_intrapixel((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3)))
