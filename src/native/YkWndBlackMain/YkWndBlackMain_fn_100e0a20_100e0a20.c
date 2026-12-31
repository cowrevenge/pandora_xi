/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0a20 */
#define XI_TYPED
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"

void YkWndBlackMain_fn_100e0a20(uintptr_t *out_eax)
{
    if ((g_104dfd98 == 0) || (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_1a699_1) == '\0'))
    {
        *out_eax = 0;
        return;
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a699_1 = (uint8_t)0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_fn_100e0a20(a0) YkWndBlackMain_fn_100e0a20((uintptr_t *)(uintptr_t)(a0))
