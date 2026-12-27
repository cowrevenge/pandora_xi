/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117f30 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnTargetLost_10117f30.h"

void CTkMenuCtrlData_OnTargetLost(struct o_10117f30_0 *self, uintptr_t *out_ecx)
{
    struct o_1004e3a0_0 **obj = self->f_c;
    if (obj == 0)
    {
        return;
    }
    struct o_1004e3a0_0 *vtable = *obj;
    uint32_t target = vtable->f_34;
    *out_ecx = (uintptr_t)obj;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnTargetLost(a0, a1) CTkMenuCtrlData_OnTargetLost((struct o_10117f30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
