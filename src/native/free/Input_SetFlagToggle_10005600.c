/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005600 */
#define XI_TYPED
#include "Input_SetFlagToggle_10005600.h"

uint32_t Input_SetFlagToggle(struct o_10005600_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c42;
        goto L_1000562c;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c42;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10005651;
    }
    t1 = g_10455c37;
    g_10455c37 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 3)) = (uint8_t)((uint8_t)t1);
    g_10455c42 = (uint8_t)1u;
    eax = (eax & 0xffffff00u) | t1;
L_10005640:;
    t3 = self->f_90;
    if (t3 != 0)
    {
        if (((uint8_t)eax) == 1u)
        {
            *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 2)) = (uint8_t)((uint8_t)eax);
        }
    }
L_10005651:;
    return eax;
L_1000562c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10005651;
    }
    t2 = *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 3));
    g_10455c42 = (uint8_t)0u;
    g_10455c37 = (uint8_t)((uint8_t)t2);
    eax = (eax & 0xffffff00u) | t2;
    goto L_10005640;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_SetFlagToggle(a0, a1, a2) Input_SetFlagToggle((struct o_10005600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
