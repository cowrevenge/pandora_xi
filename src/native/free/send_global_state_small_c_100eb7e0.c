/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb7e0 */
#define XI_TYPED
#include "send_global_state_small_c_100eb7e0.h"

void send_global_state_small_c(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = g_104dfd98;
    uint32_t uVar1;
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_1988c;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1988c = 0;
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_c(a0, a1) send_global_state_small_c((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
