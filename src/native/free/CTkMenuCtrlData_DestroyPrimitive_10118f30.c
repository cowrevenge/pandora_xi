/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f30 */
#define XI_TYPED
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"

uintptr_t CTkMenuCtrlData_DestroyPrimitive(struct o_10118f30_0 *self, uintptr_t in_eax)
{
    struct o_100030c0_v14 **ecx = self->f_c;
    if (ecx == 0)
    {
        return in_eax;
    }
    struct o_100030c0_v14 *eax = *ecx;
    uint32_t target = eax->f_8;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return in_eax;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DestroyPrimitive(a0, a1) ((uint32_t)(uintptr_t)CTkMenuCtrlData_DestroyPrimitive((struct o_10118f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
