/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014de90 */
#define XI_TYPED
#include "menu_query_fn_1014de90_1014de90.h"

void menu_query_fn_1014de90(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014dead;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_1014deb6;
    }
    t1 = g_1057876c;
    ((struct o_1007a600_v18 *)t1)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t1)->f_74 | 1u);
    return;
L_1014dead:;
    t2 = g_1057876c;
    ((struct o_1007a600_v18 *)t2)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t2)->f_74 & 0xfeu);
    eax = t2;
L_1014deb6:;
    return;
}
