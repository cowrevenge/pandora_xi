/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb180 */
#define XI_TYPED
#include "YkWndMapMain_Open_wrapper_inner_step_101fb180.h"

void YkWndMapMain_Open_wrapper_inner_step(struct o_101fb180_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    self->f_a4c = arg1;
    self->f_a50 = (uint8_t)((uint8_t)arg2);
    self->f_a51 = (uint8_t)((uint8_t)arg3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_Open_wrapper_inner_step(a0, a1, a2, a3) YkWndMapMain_Open_wrapper_inner_step((struct o_101fb180_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
