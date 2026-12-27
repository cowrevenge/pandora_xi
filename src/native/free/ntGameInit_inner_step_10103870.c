/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103870 */
#define XI_TYPED
#include "ntGameInit_inner_step_10103870.h"

uint32_t ntGameInit_inner_step(uintptr_t self, struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    eax = 0u;
    ecx = self;
    edx = (uintptr_t)arg2;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_1010387e:;
    if (edi != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_1010389e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edx));
    if (((uint8_t)ecx) == 0x20u)
    {
        goto L_101038af;
    }
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101038af;
    }
    if (((uint8_t)ecx) == 9u)
    {
        goto L_101038af;
    }
    *((uint8_t *)esi) = (uint8_t)((uint8_t)ecx);
    eax = eax + 1u;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    edi = 1u;
    goto L_1010387e;
L_1010389e:;
    if (((uint8_t)ecx) == 0x20u)
    {
        goto L_101038b3;
    }
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101038b3;
    }
    if (((uint8_t)ecx) == 9u)
    {
        goto L_101038b3;
    }
    *((uint8_t *)esi) = (uint8_t)((uint8_t)ecx);
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
L_101038af:;
    eax = eax + 1u;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    goto L_1010387e;
L_101038b3:;
    *((uint8_t *)esi) = (uint8_t)0u;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_inner_step(a0, a1, a2) ntGameInit_inner_step((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2))
