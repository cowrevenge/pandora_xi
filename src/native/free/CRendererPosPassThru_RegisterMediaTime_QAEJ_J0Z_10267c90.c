/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267c90 */
#define XI_TYPED
#include "CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z_10267c90.h"

uint32_t CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z(struct o_10267c90_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_1c));
    self->f_38 = arg1;
    self->f_3c = arg2;
    self->f_40 = arg3;
    self->f_44 = arg4;
    self->f_48 = 0u;
    *out_edx = arg3;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)(&self->p_1c));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CRendererPosPassThru_RegisterMediaTime_QAEJ_J0Z((struct o_10267c90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
