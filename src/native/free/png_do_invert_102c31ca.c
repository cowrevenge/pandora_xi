/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c31ca */
#define XI_TYPED
#include "png_do_invert_102c31ca.h"

void png_do_invert(uintptr_t self, uintptr_t arg1, struct o_102c31ca_2 *arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((struct o_102c31ca_1 *)arg1)->f_8 != 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c31ca_1 *)arg1)->f_8;
        goto L_102c31e7;
    }
    if (((struct o_102c31ca_1 *)arg1)->f_4 == 0u)
    {
        goto L_102c3238;
    }
    eax = ((struct o_102c31ca_1 *)arg1)->f_4;
    ecx = (uintptr_t)arg2;
L_102c31e0:;
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)(~(*((uint8_t *)ecx))));
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        goto L_102c31e0;
    }
    return;
L_102c31e7:;
    if (((uint8_t)((uint32_t)ecx)) != 4u)
    {
        goto L_102c3238;
    }
    if (((struct o_102c31ca_1 *)arg1)->f_9 != 8u)
    {
        goto L_102c3209;
    }
    if (((struct o_102c31ca_1 *)arg1)->f_4 == 0u)
    {
        goto L_102c3238;
    }
    eax = ((struct o_102c31ca_1 *)arg1)->f_4;
    eax = ((((uint32_t)eax) - 1u) >> 1u) + 1u;
    ecx = (uintptr_t)arg2;
L_102c3201:;
    ((struct o_10138910_v1 *)ecx)->f_0 = (uint8_t)((uint8_t)(~((struct o_10138910_v1 *)ecx)->f_0));
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)((((struct o_10138910_v1 *)ecx) + (1)));
        goto L_102c3201;
    }
    return;
L_102c3209:;
    if (((uint8_t)((uint32_t)ecx)) == 4u)
    {
        if (((struct o_102c31ca_1 *)arg1)->f_9 == 0x10u)
        {
            if (((struct o_102c31ca_1 *)arg1)->f_4 != 0u)
            {
                edx = ((struct o_102c31ca_1 *)arg1)->f_4;
                eax = (uintptr_t)(&arg2->p_1);
            L_102c3228:;
                ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(~((uint8_t *)eax)[-1]));
                *((uint8_t *)eax) = (uint8_t)((uint8_t)(~(*((uint8_t *)eax))));
                if ((((uint32_t)((uintptr_t)((uint8_t *)eax) - (uintptr_t)arg2)) + 3u) < edx)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (4));
                    goto L_102c3228;
                }
            }
        }
    }
L_102c3238:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_invert(a0, a1, a2) png_do_invert((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102c31ca_2 *)(uintptr_t)(a2))
