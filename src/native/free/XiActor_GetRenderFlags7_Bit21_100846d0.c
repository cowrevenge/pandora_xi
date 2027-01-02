/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100846d0 */
#define XI_TYPED
#include "XiActor_GetRenderFlags7_Bit21_100846d0.h"

void XiActor_GetRenderFlags7_Bit21(struct o_10083260_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_1->f_70->f_13c >> 0x15) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetRenderFlags7_Bit21(a0, a1) XiActor_GetRenderFlags7_Bit21((struct o_10083260_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
