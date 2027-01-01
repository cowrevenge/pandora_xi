/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c6b0 */
#define XI_TYPED
#include "CXiAtelActor_ConstructAtelSubObject_step_free_buffer_1018c6b0.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "CXiMainToCalc_ctor_1018c760.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void CXiAtelActor_ConstructAtelSubObject_step_free_buffer(struct o_1018c6b0_0 *param_1, struct o_1018c6b0_1 *param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1018c6b0_v13 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1018c6b0_v38 *t7;
    uint32_t t8;
    struct o_1018c6b0_v38 *t9;
    if (param_1->f_c == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)param_1;
        edx = in_edx;
    }
    else
    {
        edi = param_1->f_c;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_esi = (*out_esi);
            t1 = CXiSchStatus_free_buffer((struct o_1018d100_0 *)edi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)edi, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        param_1->f_c = 0;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((struct o_1018c6b0_v38 *)(XI_AT(-16) Mem_AllocDefault(0x68u, (*out_edx), out_ecx, out_edx)));
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
    if (((struct o_1018c6b0_v38 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_1018c6b0_v38 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (CMoSchedularTask_Interpret_step_ctor_shared_step((struct o_1018d0d0_0 *)((struct o_1018c6b0_v38 *)eax), &pnx_callee_eax), ((struct o_1018c6b0_v38 *)pnx_callee_eax));
        }
        t10 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t9;
        edx = t10;
    }
    param_1->f_c = (struct o_1018c6b0_v13 *)((struct o_1018c6b0_v38 *)eax);
    (XI_AT(-16) CXiMainToCalc_MakeResult_i(0u, (struct o_1018d130_1 *)((struct o_1018c6b0_v38 *)eax), 0x40u, (*out_eax), reg_edi, edx, (*out_esi), (struct o_1018d130_1 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
    if (param_2->f_70 != 0)
    {
        eax = (uintptr_t)param_2->f_70;
        t11 = ((struct o_1018c6b0_v62 *)eax)->f_78;
        param_1->f_c->f_8 = t11;
        t12 = param_1->f_c->f_8;
        *out_eax = (uintptr_t)param_1->f_c;
        t13 = (uintptr_t)param_1->f_c;
        t14 = CXiMainToCalc_ctor(0u, t12, (*out_eax), (*out_ecx));
        eax = t14;
        param_1->f_c->f_4 = eax;
    }
    param_1->f_c->f_c = param_3;
    param_1->f_c->f_10 = param_4;
    param_1->f_c->f_18 = 0u;
    param_1->f_c->f_1e = (uint16_t)((uint16_t)param_5);
    param_1->f_2_1 = (uint8_t)(param_1->f_2_1 | 1u);
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_ConstructAtelSubObject_step_free_buffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CXiAtelActor_ConstructAtelSubObject_step_free_buffer((struct o_1018c6b0_0 *)(uintptr_t)(a0), (struct o_1018c6b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
