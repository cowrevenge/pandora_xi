/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbaa0 */
#define XI_TYPED
#include "NT_SYS_getPOLCON_100dbaa0.h"

void NT_SYS_getPOLCON(struct o_100dbaa0_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = param_1->f_a4;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getPOLCON(a0, a1) NT_SYS_getPOLCON((struct o_100dbaa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
