/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117f30 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnTargetLost_10117f30.h"

void CTkMenuCtrlData_OnTargetLost(struct o_10117f30_0 *self, uintptr_t *out_ecx)
{
    uintptr_t reg_eax = 0u;
    uint32_t in_edx = 0u;
    struct o_1002a3b0_v535 **ecx;
    if (self->f_c == 0)
    {
        goto L_10117f3c;
    }
    ecx = self->f_c;
    reg_eax = XI_CALL((uintptr_t)(*ecx)->f_34, 0x17u, (uintptr_t)(*ecx), (uintptr_t)ecx, (uintptr_t)in_edx, 0u);
    return;
L_10117f3c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnTargetLost(a0, a1) CTkMenuCtrlData_OnTargetLost((struct o_10117f30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
