/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b340 */
#define XI_TYPED
#include "XiZone_XiZone_ctor_alt_1018b340.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_ResetState_1018b620.h"

uintptr_t XiZone_XiZone_ctor_alt(struct o_1018b340_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_10336838;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) XiZone_ResetState((struct o_1018b620_0 *)self, (*out_edx), reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    reg_eax = (XI_AT(0) XiArea_dtor((struct o_10019270_0 *)self, t2, (uint32_t)reg_esi, out_edx, &pnx_callee_esi));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_ctor_alt(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiZone_XiZone_ctor_alt((struct o_1018b340_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
