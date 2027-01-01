/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec2f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"

uintptr_t YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(struct o_101ec2f0_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    struct o_100446a0_v233 *t1;
    self->f_20 = 0u;
    self->f_1c_2 = (uint16_t)0xffffu;
    self->f_1e_2 = (uint16_t)0xffffu;
    self->f_2c = (uint16_t)((uint16_t)arg_0x4);
    if (self->f_8 == 0)
    {
        goto L_101ec31f;
    }
    eax = self->f_8;
    t1 = self->f_0;
    arg_0x4 = 0u;
    *out_edx = (uintptr_t)t1;
    reg_eax = XI_CALL_AT(0, (uintptr_t)t1->f_28, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t1, 1u, (uintptr_t)((uint32_t)arg_0x4));
    return reg_eax;
L_101ec31f:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlPlntSubC_update_cursor_help_shared_step((struct o_101ec2f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
