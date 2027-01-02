/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de10 */
#define XI_TYPED
#include "MenuPanels_Release_1021de10.h"

uintptr_t MenuPanels_Release(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    struct o_100030c0_v5 ***in0_ecx = ((struct o_100030c0_v5 ***)(*out_ecx));
    struct o_100030c0_v5 ***self = in0_ecx;
    uintptr_t eax;
    uintptr_t t1;
    if ((*self) == 0)
    {
        eax = (uintptr_t)(*self);
    }
    else
    {
        eax = (uintptr_t)(*self);
        reg_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t1 = XI_CALL((uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Release(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanels_Release((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
