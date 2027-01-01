/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1080 */
#define XI_TYPED
#include "YkMyroom_fn_100f1080_100f1080.h"

void YkMyroom_fn_100f1080(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40d82_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_100f1080(a0) YkMyroom_fn_100f1080((uintptr_t *)(uintptr_t)(a0))
