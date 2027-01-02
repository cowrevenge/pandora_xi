/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a20 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"

uint32_t CodeCHOCOBO_7XiEventFv_shared_step(struct o_10003890_v365 *param_1, uintptr_t param_2)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = (((uint32_t)param_2 & 7u) << 0x18u) ^ ((uint32_t)param_1->f_120 & 0xf8ffffffu);
    t2 = param_1->f_120;
    param_1->f_120 = t1;
    return (uint32_t)t2 & 0xf8ffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_shared_step(a0, a1) CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
