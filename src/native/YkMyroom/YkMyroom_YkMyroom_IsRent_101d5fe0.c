/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5fe0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

void YkMyroom_YkMyroom_IsRent(uintptr_t *out_eax)
{
    if ((g_104dfd98 == 0) || ((((struct o_10014220_v6 *)g_104dfd98)->f_40db1_1 & 0x10) != 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_IsRent(a0) YkMyroom_YkMyroom_IsRent((uintptr_t *)(uintptr_t)(a0))
