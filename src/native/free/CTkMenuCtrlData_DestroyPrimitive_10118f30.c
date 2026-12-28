/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f30 */
#define XI_TYPED
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"

struct o_10118f30_v6 *CTkMenuCtrlData_DestroyPrimitive(struct o_10118f30_0 *self, uintptr_t in_eax)
{
    struct o_100030c0_v5 **ecx = self->f_c;
    if (ecx == 0)
    {
        return (struct o_10118f30_v6 *)in_eax;
    }
    struct o_100030c0_v5 *eax = *ecx;
    uint32_t target = eax->f_8;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (struct o_10118f30_v6 *)in_eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DestroyPrimitive(a0, a1) ((uint32_t)(uintptr_t)CTkMenuCtrlData_DestroyPrimitive((struct o_10118f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
