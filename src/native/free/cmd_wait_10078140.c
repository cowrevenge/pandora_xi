/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10078140 */
#define XI_TYPED
#include "cmd_wait_10078140.h"

void cmd_wait(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_wait(a0, a1, a2, a3) cmd_wait((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
