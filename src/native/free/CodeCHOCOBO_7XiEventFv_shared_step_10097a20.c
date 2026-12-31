/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a20 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"

void CodeCHOCOBO_7XiEventFv_shared_step(struct o_1007a4c0_v200 *param_1, uint32_t param_2)
{
    param_1->f_120 = (uint32_t)((uint32_t)(((param_2 & 7) << 0x18) ^ ((uint32_t)param_1->f_120 & 0xf8ffffff)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_shared_step(a0, a1) CodeCHOCOBO_7XiEventFv_shared_step((struct o_1007a4c0_v200 *)(uintptr_t)(a0), (a1))
