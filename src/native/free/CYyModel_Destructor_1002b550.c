/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b550 */
#define XI_TYPED
#include "CYyModel_Destructor_1002b550.h"
#include "CYyModel_Destructor_reset_member_helper_10025c30.h"
#include "CYyModel_Destructor_reset_member_helper_a_10038a60.h"
#include "CYyModel_Destructor_shared_step_100337c0.h"
#include "CYyModel_Destructor_shared_step_a_100252f0.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

void CYyModel_Destructor(struct o_1002b550_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_100013c0_v172 **ecx;
    uintptr_t edx;
    struct o_100013c0_v172 **t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = self->f_44;
    self->f_0 = (uintptr_t)c_1032a75c;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = (uintptr_t)(*ecx);
        *out_edx = in_edx;
        t2 = *ecx;
        t3 = XI_CALL_AT(0, (uintptr_t)t2->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t4 = (*out_edx);
        self->f_44 = 0;
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)((uint32_t)(CYyModel_Destructor_reset_member_helper_a((struct o_10002780_0 *)(&self->p_9c)), 0u));
    t6 = (*out_edx);
    t7 = (uint32_t)((uint32_t)((XI_AT(-8) CYyModel_Destructor_shared_step_a((struct o_100252f0_0 *)(&self->p_90), &pnx_callee_ecx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)((uint32_t)(CYyModel_Destructor_reset_member_helper((struct o_10002780_0 *)(&self->p_8c)), 0u));
    t10 = (*out_edx);
    t11 = (uint32_t)((uint32_t)((XI_AT(-8) CYyModel_Destructor_shared_step_b((struct o_1001d1f0_0 *)(&self->a_58[7]), t10, &pnx_callee_ecx, out_edx)), 0u));
    t12 = (*out_edx);
    *out_edx = t12;
    (XI_AT(-4) CYyModel_Destructor_shared_step((struct o_100337c0_0 *)(&self->a_48[0]), &pnx_callee_ecx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Destructor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CYyModel_Destructor((struct o_1002b550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
