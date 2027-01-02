/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b090 */
#define XI_TYPED
#include "CMoDxStatusMng_ctor_alt_1006b090.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"

void CMoDxStatusMng_ctor_alt(struct o_1006b090_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100295a0_0 *t1;
    struct o_100295a0_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = self->f_c;
    self->f_0 = (uintptr_t)c_1032c10c;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
        eax = in_eax;
        edx = in_edx;
    L_1006b0a1:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = ((struct o_1006b090_v9 *)ecx)->f_8;
        t3 = ((XI_AT(-12) CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, (struct o_1006adc0_1 *)((struct o_1006b090_v9 *)ecx), reg_esi, (struct o_1006adc0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t4 = (*out_edx);
        if (t2 != 0)
        {
            eax = t3;
            ecx = (uintptr_t)t2;
            edx = t4;
            goto L_1006b0a1;
        }
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = ((XI_AT(0) CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, (struct o_1006adc0_1 *)(&self->a_4[0]), reg_esi, (struct o_1006adc0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDxStatusMng_ctor_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CMoDxStatusMng_ctor_alt((struct o_1006b090_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
