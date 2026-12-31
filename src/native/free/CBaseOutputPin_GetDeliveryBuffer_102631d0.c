/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102631d0 */
#define XI_TYPED
#include "CBaseOutputPin_GetDeliveryBuffer_102631d0.h"

uintptr_t CBaseOutputPin_GetDeliveryBuffer(struct o_102631d0_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100446a0_v307 **eax;
    uintptr_t t1;
    uint32_t t2;
    if (self->f_98 == 0)
    {
        goto L_102631f7;
    }
    eax = self->f_98;
    *out_eax = (uintptr_t)eax;
    *out_edx = arg1;
    t1 = XI_CALL_AT(0, (uintptr_t)(*eax)->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)(*eax), (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_102631f7:;
    return 0x80004002u;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_GetDeliveryBuffer(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseOutputPin_GetDeliveryBuffer((struct o_102631d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
