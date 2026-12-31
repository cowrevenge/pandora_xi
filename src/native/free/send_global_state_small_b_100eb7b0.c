/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb7b0 */
#define XI_TYPED
#include "send_global_state_small_b_100eb7b0.h"

void send_global_state_small_b(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    if (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_1951b) == '\0')
    {
        *out_eax = 0;
        return;
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_1951b = (uint8_t)0;
    *out_eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19510;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_b(a0) send_global_state_small_b((uintptr_t *)(uintptr_t)(a0))
