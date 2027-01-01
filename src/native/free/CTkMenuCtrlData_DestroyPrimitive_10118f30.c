/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f30 */
#define XI_TYPED
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"

uintptr_t CTkMenuCtrlData_DestroyPrimitive(struct o_10118f30_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    struct o_100030c0_v5 **ecx;
    if (self->f_c == 0)
    {
        goto L_10118f3c;
    }
    ecx = self->f_c;
    return XI_CALL((uintptr_t)(*ecx)->f_8, 0x17u, (uintptr_t)(*ecx), (uintptr_t)ecx, (uintptr_t)in_edx, 0u);
L_10118f3c:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMenuCtrlData_DestroyPrimitive((struct o_10118f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
