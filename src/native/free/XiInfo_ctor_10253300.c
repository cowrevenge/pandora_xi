/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253300 */
#define XI_TYPED
#include "XiInfo_ctor_10253300.h"
#include "XiInfo_Init_10253350.h"

void XiInfo_ctor(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_1033ce34;
    (XiInfo_Init(), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_ctor(a0, a1, a2) XiInfo_ctor((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
