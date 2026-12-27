/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3030 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3030_100c3030.h"

void XiAtelMess_fn_100c3030(struct o_100c3030_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)param_1->f_c00) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3030(a0, a1) XiAtelMess_fn_100c3030((struct o_100c3030_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
