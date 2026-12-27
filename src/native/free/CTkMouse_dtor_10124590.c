/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124590 */
#define XI_TYPED
#include "CTkMouse_dtor_10124590.h"

void CTkMouse_dtor(void)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_1036e4ec.a_0[0].f_0 != 0)
    {
        eax = (uintptr_t)(&g_1036e4ec);
        ecx = (uintptr_t)(&g_1036e4ec);
    L_101245a0:;
        ((struct o_10124590_v0 *)ecx)->a_0[0].f_0 = 0u;
        if (((struct o_10124590_v1 *)eax)[1].f_0 != 0)
        {
            ecx = (uintptr_t)((((struct o_10124590_v1 *)eax) + (1)));
            eax = (uintptr_t)((((struct o_10124590_v1 *)eax) + (1)));
            goto L_101245a0;
        }
    }
    return;
}
