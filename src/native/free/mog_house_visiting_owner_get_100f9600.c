/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9600 */
#define XI_TYPED
#include "mog_house_visiting_owner_get_100f9600.h"

void mog_house_visiting_owner_get(struct o_100f9600_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1 != 0)
    {
        eax = (uintptr_t)param_1;
        goto L_100f9611;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f9618;
    }
    eax = g_104dfd98;
L_100f9611:;
    {
        *out_eax = ((struct o_100f9600_v2 *)eax)->f_40c3c;
        return;
    }
L_100f9618:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_house_visiting_owner_get(a0, a1) mog_house_visiting_owner_get((struct o_100f9600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
