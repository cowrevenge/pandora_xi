/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101185c0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_forward(struct o_101185c0_0 *self, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100446a0_v319 **ecx;
    uintptr_t t1;
    struct o_100446a0_v319 *t2;
    if (self->f_c == 0)
    {
        goto L_101185d4;
    }
    ecx = self->f_c;
    t1 = arg_0x4;
    t2 = *ecx;
    arg_0x4 = t1;
    *out_edx = t1;
    *out_eax = XI_CALL_AT(0, (uintptr_t)t2->f_1c, 0x17u, (uintptr_t)t2, (uintptr_t)ecx, (uintptr_t)t1, 1u, (uintptr_t)arg_0x4);
    return;
L_101185d4:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_forward(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkMenuCtrlData_CTkMenuCtrlData_forward((struct o_101185c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
