/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124590 */
#define XI_TYPED
#include "CTkMouse_dtor_10124590.h"

void CTkMouse_dtor(void)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (((struct o_1036e4ec *)&g_1036e4e8.a_0[1])->f_0 != 0)
    {
        eax = (uintptr_t)(((struct o_1036e4ec *)&g_1036e4e8.a_0[1]));
        ecx = (uintptr_t)(((struct o_1036e4ec *)&g_1036e4e8.a_0[1]));
    L_101245a0:;
        ((struct o_10124440_v38 *)ecx)->f_0 = 0u;
        if (((struct o_10124440_v23 *)eax)[1].f_0 != 0)
        {
            ecx = (uintptr_t)((((struct o_10124440_v23 *)eax) + (1)));
            eax = (uintptr_t)((((struct o_10124440_v23 *)eax) + (1)));
            goto L_101245a0;
        }
    }
    return;
}
