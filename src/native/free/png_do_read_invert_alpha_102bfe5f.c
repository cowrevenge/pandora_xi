/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bfe5f */
#define XI_TYPED
#include "png_do_read_invert_alpha_102bfe5f.h"

void png_do_read_invert_alpha(uintptr_t self, struct o_102bfe5f_1 *arg1, uint32_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1->f_8 != 6u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_8));
        edx = arg1->f_0;
        if (((uint8_t)((uint32_t)ecx)) == 4u)
        {
            if (arg1->f_9 != 8u)
            {
                eax = arg1->f_4;
                if (edx != 0u)
                {
                    eax = arg2 + ((uint32_t)eax);
                    esi = edx;
                L_102bfeee:;
                    t6 = ((uint8_t *)eax)[-1];
                    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(((uint8_t)(edx | 0xffu)) - t6));
                    t7 = ((uint8_t *)eax)[-2];
                    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(((uint8_t)((((uint8_t)(edx | 0xffu)) - t6) | 0xffu)) - t7));
                    if (esi != 1u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (-4));
                        edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)((((uint8_t)(edx | 0xffu)) - t6) | 0xffu)) - t7));
                        esi = esi - 1u;
                        goto L_102bfeee;
                    }
                }
            }
            else
            {
                eax = arg1->f_4;
                if (edx != 0u)
                {
                    ecx = arg2 + ((uint32_t)eax);
                    eax = arg2 + ((uint32_t)eax);
                    esi = edx;
                L_102bfed1:;
                    t4 = ((uint8_t *)eax)[-1];
                    ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)(((uint8_t)(edx | 0xffu)) - t4));
                    t5 = ((uint8_t *)eax)[-2];
                    ((uint8_t *)ecx)[-2] = (uint8_t)((uint8_t)t5);
                    if (esi != 1u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (-2));
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-2));
                        edx = (edx & 0xffffff00u) | t5;
                        esi = esi - 1u;
                        goto L_102bfed1;
                    }
                }
            }
        }
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_8));
        edx = arg1->f_0;
        if (arg1->f_9 != 8u)
        {
            eax = arg1->f_4;
            if (edx != 0u)
            {
                eax = arg2 + ((uint32_t)eax);
                esi = edx;
            L_102bfe9d:;
                t2 = ((uint8_t *)eax)[-1];
                ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(((uint8_t)(edx | 0xffu)) - t2));
                t3 = ((uint8_t *)eax)[-2];
                ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(((uint8_t)((((uint8_t)(edx | 0xffu)) - t2) | 0xffu)) - t3));
                if (esi != 1u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (-8));
                    edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)((((uint8_t)(edx | 0xffu)) - t2) | 0xffu)) - t3));
                    esi = esi - 1u;
                    goto L_102bfe9d;
                }
            }
        }
        else
        {
            eax = arg1->f_4;
            if (edx == 0u)
            {
                goto L_102bff06;
            }
            eax = arg2 + ((uint32_t)eax);
        L_102bfe84:;
            t1 = ((uint8_t *)eax)[-1];
            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(((uint8_t)(((uint32_t)ecx) | 0xffu)) - t1));
            if (edx != 1u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (-4));
                ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint32_t)ecx) | 0xffu)) - t1));
                edx = edx - 1u;
                goto L_102bfe84;
            }
        }
    }
L_102bff06:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_read_invert_alpha(a0, a1, a2) png_do_read_invert_alpha((uintptr_t)(uintptr_t)(a0), (struct o_102bfe5f_1 *)(uintptr_t)(a1), (a2))
