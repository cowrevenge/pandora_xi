/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102295e0 */
#define XI_TYPED
#include "OnKeyDown_wraps_dtor_102295e0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

void OnKeyDown_wraps_dtor(struct o_102295e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = self->f_78;
    self->f_0 = (uintptr_t)c_1033c418;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = (uint32_t)eax - 4u;
        *out_edx = in_edx;
        t2 = (uint32_t)(XI_AT(-12) operator_delete((uint32_t)eax - 4u, &pnx_callee_eax, &reg_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    self->f_78 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t4 = (XI_AT(-8) XiString_dtor((uintptr_t)(&self->a_64[0]), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    (XI_AT(0) KaMenuMagicSel_dtor((struct o_102218c0_0 *)self, reg_esi, &reg_ecx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_wraps_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) OnKeyDown_wraps_dtor((struct o_102295e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
