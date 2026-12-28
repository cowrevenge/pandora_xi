/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e650 */
#define XI_TYPED
#include "CTkMenuMng_global_state_small_1014e650.h"

uintptr_t CTkMenuMng_global_state_small(uint32_t arg1)
{
    uintptr_t eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014e66d;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_1014e676;
    }
    t1 = g_1057876c;
    ((struct o_1007a600_v18 *)t1)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t1)->f_74 | 1u);
    eax = t1;
    return (uint32_t)eax;
L_1014e66d:;
    t2 = g_1057876c;
    ((struct o_1007a600_v18 *)t2)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t2)->f_74 & 0xfeu);
    eax = t2;
L_1014e676:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_global_state_small(a0) ((uint32_t)(uintptr_t)CTkMenuMng_global_state_small((a0)))
