/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124b50 */
#define XI_TYPED
#include "CTkMouse_OnMButtonUp_10124b50.h"

uintptr_t CTkMouse_OnMButtonUp(struct o_101249e0_0 *param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)param_1->f_64 & 4u) != 0u)
    {
        eax = param_1->f_64;
    }
    else
    {
        eax = param_1->f_64;
        t1 = (uint32_t)param_1->f_58 ^ 4u;
        param_1->f_58 = t1;
        t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
        param_1->f_64 = t2;
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnMButtonUp(a0) ((uint32_t)(uintptr_t)CTkMouse_OnMButtonUp((struct o_101249e0_0 *)(uintptr_t)(a0)))
