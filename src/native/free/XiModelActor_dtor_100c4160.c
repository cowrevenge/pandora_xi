/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4160 */
#define XI_TYPED
#include "XiModelActor_dtor_100c4160.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"

void XiModelActor_dtor(struct o_100c4160_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    struct o_1008a750_v9 *reg_eax = 0;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (struct o_100ac0f0_v13 *)c_10330aa0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t1 = ((XI_AT(-8) XiModelActor_XiModelActor_release_resources(0u, (struct o_100c42f0_1 *)self, reg_edi, (*out_edx), reg_esi, in_pf, in_sf, in_zf, (struct o_100c42f0_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    (XI_AT(-8) CYyModel_Destructor_shared_step_b((struct o_1001d1f0_0 *)(&self->a_20[471]), t2, &reg_ecx, out_edx));
    t3 = 0u;
    t4 = (*out_edx);
    *out_edx = t4;
    (XI_AT(0) XiControlActor_dtor((struct o_100a8ca0_0 *)self));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiModelActor_dtor((struct o_100c4160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
