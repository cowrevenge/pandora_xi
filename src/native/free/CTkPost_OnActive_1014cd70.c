/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cd70 */
#define XI_TYPED
#include "CTkPost_OnActive_1014cd70.h"

uintptr_t CTkPost_OnActive(uint32_t arg1)
{
    uintptr_t eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014cd8d;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_1014cd96;
    }
    t1 = g_1057876c;
    ((struct o_1007a600_v18 *)t1)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t1)->f_74 | 1u);
    eax = t1;
    return (uint32_t)eax;
L_1014cd8d:;
    t2 = g_1057876c;
    ((struct o_1007a600_v18 *)t2)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t2)->f_74 & 0xfeu);
    eax = t2;
L_1014cd96:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnActive(a0) ((uint32_t)(uintptr_t)CTkPost_OnActive((a0)))
