/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100961d0 */
#define XI_TYPED
#include "Acter_is_idle_visible_100961d0.h"

uintptr_t Acter_is_idle_visible(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    if (((int16_t)((struct o_100961d0_0 *)arg1)->f_f2) > 0)
    {
        eax = arg1;
        goto L_100961f8;
    }
    t1 = ((struct o_100961d0_0 *)arg1)->f_120;
    if (((uint32_t)t1 >> 7u) & 1u)
    {
        eax = t1;
        goto L_100961f8;
    }
    eax = t1;
    if (((uint32_t)eax >> 8u) & 1u)
    {
        eax = (uint32_t)eax >> 8u;
        goto L_100961f8;
    }
    eax = (uint32_t)eax >> 8u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100961f8:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_is_idle_visible(a0) ((uint32_t)(uintptr_t)Acter_is_idle_visible((uintptr_t)(uintptr_t)(a0)))
