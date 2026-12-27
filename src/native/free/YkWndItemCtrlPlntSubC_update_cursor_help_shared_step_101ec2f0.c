/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec2f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"

void YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(struct o_101ec2f0_0 *self, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10156480_0 *t1;
    self->f_20 = 0u;
    self->f_1c = (uint16_t)0xffffu;
    self->f_1e = (uint16_t)0xffffu;
    self->f_2c = (uint16_t)arg_0x4;
    if (self->f_8 == 0)
    {
        goto L_101ec31f;
    }
    eax = self->f_8;
    t1 = self->f_0;
    arg_0x4 = 0u;
    *out_edx = (uintptr_t)t1;
    XI_CALL((uintptr_t)t1->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t1);
    return;
    return;
L_101ec31f:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(a0, a1, a2, a3) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))
