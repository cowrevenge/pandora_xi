/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e770 */
#define XI_TYPED
#include "CTkSocial_CTkSocial_OnActive_1014e770.h"

void CTkSocial_CTkSocial_OnActive(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014e78d;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_1014e796;
    }
    t1 = g_1057876c;
    ((struct o_1007a600_v18 *)t1)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t1)->f_74 | 1u);
    return;
L_1014e78d:;
    t2 = g_1057876c;
    ((struct o_1007a600_v18 *)t2)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t2)->f_74 & 0xfeu);
    eax = t2;
L_1014e796:;
    return;
}
