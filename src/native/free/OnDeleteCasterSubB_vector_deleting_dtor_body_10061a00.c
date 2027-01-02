/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061a00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubB_vector_deleting_dtor_body_10061a00.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster_10061920.h"

void OnDeleteCasterSubB_vector_deleting_dtor_body(struct o_100196e0_v1 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if ((param_2 & 2u) == 0u)
    {
        goto L_10061a49;
    }
    t1 = ((struct o_n21921 *)((unsigned char *)param_1 - XI_BY(4, 8)))->f_0;
    if (((int32_t)(t1 - 1u)) < 0)
    {
        eax = t1 - 1u;
        ecx = (uintptr_t)param_1;
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((uint32_t)t1)) * XI_BY(128, 256)));
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061a22:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = ((XI_AT(-20) OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(((struct o_n21926 *)((unsigned char *)((void *)esi) - XI_BY(128, 256)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)(((struct o_n21926 *)((unsigned char *)((void *)esi) - XI_BY(128, 256))));
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061a22;
        }
    }
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21921 *)((unsigned char *)param_1 - XI_BY(4, 8)))), out_edx);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)(((struct o_n21921 *)((unsigned char *)param_1 - XI_BY(4, 8))));
        return;
    }
L_10061a49:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = ((XI_AT(-12) OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(param_1, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)param_1, out_edx);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubB_vector_deleting_dtor_body(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) OnDeleteCasterSubB_vector_deleting_dtor_body((struct o_100196e0_v1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
