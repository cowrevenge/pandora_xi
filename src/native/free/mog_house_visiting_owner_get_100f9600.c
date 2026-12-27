/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9600 */
#define XI_TYPED
#include "mog_house_visiting_owner_get_100f9600.h"

void mog_house_visiting_owner_get(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) && (param_1 = g_104dfd98, g_104dfd98 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_100f9600_v1 *)param_1)->f_40c3c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_house_visiting_owner_get(a0, a1) mog_house_visiting_owner_get((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
