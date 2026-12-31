/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109570 */
#define XI_TYPED
#include "GNString_GetAt_10109570.h"

uintptr_t GNString_GetAt(uintptr_t self, struct o_10109570_1 *arg1, uintptr_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    if (((struct o_10109570_0 *)self)->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10109570_0 *)self)->f_4;
        eax = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    }
    if (eax != 0)
    {
        goto L_10109590;
    }
    return ((uint32_t)eax & 0xffffff00u) | (arg1 != 0);
L_10109590:;
    if (arg1 != 0)
    {
        goto L_1010959b;
    }
    return 0xffffffffu;
L_1010959b:;
    if ((*((uint8_t *)eax)) != arg1->f_0_1)
    {
        edx = (uintptr_t)arg1;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | arg1->f_0_1;
        goto L_101095b3;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*((uint8_t *)eax))));
    edx = (uintptr_t)arg1;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | arg1->f_0_1;
L_101095a3:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101095c3;
    }
    if (((struct o_100b25f0_v323 *)eax)->f_1 == ((struct o_100b25f0_v323 *)edx)->f_1)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_100b25f0_v323 *)eax)->f_1;
        eax = (uintptr_t)(&((struct o_100b25f0_v323 *)eax)->f_1);
        ebx = (ebx & 0xffffff00u) | ((struct o_100b25f0_v323 *)edx)->f_1;
        edx = (uintptr_t)(&((struct o_100b25f0_v323 *)edx)->f_1);
        goto L_101095a3;
    }
    eax = (uintptr_t)(&((struct o_100b25f0_v323 *)eax)->f_1);
    ebx = (ebx & 0xffffff00u) | ((struct o_100b25f0_v323 *)edx)->f_1;
    edx = (uintptr_t)(&((struct o_100b25f0_v323 *)edx)->f_1);
L_101095b3:;
    return ((-((*((uint8_t *)edx)) < (*((uint8_t *)eax)))) & 2u) - 1u;
L_101095c3:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_GetAt(a0, a1, a2) ((uint32_t)(uintptr_t)GNString_GetAt((uintptr_t)(uintptr_t)(a0), (struct o_10109570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
