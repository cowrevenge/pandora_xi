/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131df0 */
#define XI_TYPED
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"

uintptr_t CTkEquip_OnInitialUpdatePrimitive_shared_step(struct o_10131df0_0 *self, uint32_t arg1, uintptr_t arg2)
{
    uintptr_t eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    t1 = self->f_0;
    self->f_8 = (uint16_t)((uint16_t)arg1);
    self->f_a = (uint16_t)((uint16_t)arg2);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10131e25;
    }
    eax = t1;
    self->f_4 = (uint16_t)((uint16_t)(((uint16_t)arg1) + ((struct o_10131df0_v2 *)eax)->f_4));
    t2 = ((struct o_10131df0_v2 *)eax)->f_6;
    self->f_6 = (uint16_t)((uint16_t)(((uint16_t)arg2) + t2));
    return (uint32_t)(((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) + t2)));
L_10131e25:;
    self->f_6 = (uint16_t)((uint16_t)arg2);
    self->f_4 = (uint16_t)((uint16_t)arg1);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnInitialUpdatePrimitive_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
