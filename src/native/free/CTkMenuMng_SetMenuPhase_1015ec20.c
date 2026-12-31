/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ec20 */
#define XI_TYPED
#include "CTkMenuMng_SetMenuPhase_1015ec20.h"
#include "CTkMenuMng_fn_10126510_10126510.h"

uint32_t CTkMenuMng_SetMenuPhase(struct o_1015ec20_0 *self, uint32_t arg1, uint32_t arg2)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    CTkMenuMng_fn_10126510((struct o_1000be50_v51 *)self, &pnx_callee_eax);
    t1 = (uint32_t)pnx_callee_eax;
    if (((uint8_t)arg2) != 0u)
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)arg1);
        goto L_1015ec41;
    }
    eax = (t1 & 0xffff0000u) | ((uint16_t)arg1);
    if (self->f_6c <= ((uint16_t)eax))
    {
        goto L_1015ec41;
    }
    return eax & 0xffffff00u;
L_1015ec41:;
    self->f_6c = (uint16_t)((uint16_t)eax);
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_SetMenuPhase(a0, a1, a2, a3) CTkMenuMng_SetMenuPhase((struct o_1015ec20_0 *)(uintptr_t)(a0), (a1), (a2))
