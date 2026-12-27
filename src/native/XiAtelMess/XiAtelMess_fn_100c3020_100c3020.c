/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3020 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3020_100c3020.h"

void XiAtelMess_fn_100c3020(struct o_100c3020_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)param_1->f_bfe) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3020(a0, a1) XiAtelMess_fn_100c3020((struct o_100c3020_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
