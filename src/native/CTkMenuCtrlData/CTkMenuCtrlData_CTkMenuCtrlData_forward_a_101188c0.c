/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101188c0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_a_101188c0.h"

uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_forward_a(struct o_101188c0_0 *self, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    struct o_10005a40_v6463 **ecx;
    uint32_t t1;
    struct o_10005a40_v6463 *t2;
    if (self->f_c == 0)
    {
        goto L_101188d4;
    }
    ecx = self->f_c;
    t1 = arg_0x4;
    t2 = *ecx;
    arg_0x4 = t1;
    *out_edx = t1;
    reg_eax = XI_CALL_AT(0, (uintptr_t)t2->f_20, 0x17u, (uintptr_t)t2, (uintptr_t)ecx, (uintptr_t)t1, 1u, (uintptr_t)arg_0x4);
    return reg_eax;
L_101188d4:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_forward_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkMenuCtrlData_CTkMenuCtrlData_forward_a((struct o_101188c0_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))))
