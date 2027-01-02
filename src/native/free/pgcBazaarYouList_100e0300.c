/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "pgcBazaarYouList_100e0300.h"

struct o_100e0300_v10 *pgcBazaarYouList(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        goto L_100e034d;
    }
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->a_3aeb0[(uint8_t)arg1].f_0 == 0u)
    {
        goto L_100e034d;
    }
    eax = (uintptr_t)(&((struct o_10014220_v6 *)ecx)->a_3aeb0[(uint8_t)arg1]);
    ecx = (uintptr_t)(((unsigned char *)ecx + ((uint8_t)arg1) * XI_BY(48, 52)));
    if (((struct o_100e0300_v6 *)ecx)->f_3aeb2 != ((uint8_t)arg1))
    {
        goto L_100e034d;
    }
    if (((struct o_100e0300_v6 *)ecx)->f_3aeb4 == 0u)
    {
        goto L_100e034d;
    }
    if (((struct o_100e0300_v6 *)ecx)->f_3aebc != 0u)
    {
        goto L_100e034f;
    }
L_100e034d:;
    eax = 0u;
L_100e034f:;
    return ((struct o_100e0300_v10 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pgcBazaarYouList(a0) ((uint32_t)(uintptr_t)pgcBazaarYouList((uintptr_t)(uintptr_t)(a0)))
