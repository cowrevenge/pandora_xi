/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101185c0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_forward(struct o_101185c0_0 *self, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t obj = 0u;
    obj = (uintptr_t)self->f_c;
    if (((struct o_100446a0_v307 **)obj) == 0)
    {
        return;
    }
    uintptr_t arg = arg_0x4;
    struct o_100446a0_v307 *vtable = *((struct o_100446a0_v307 **)obj);
    arg_0x4 = arg;
    *out_ecx = (uintptr_t)((struct o_100446a0_v307 **)obj);
    *out_edx = arg;
    *out_eax = (uintptr_t)vtable;
    XI_CALL_AT(0, (uintptr_t)vtable->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_forward(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkMenuCtrlData_CTkMenuCtrlData_forward((struct o_101185c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
