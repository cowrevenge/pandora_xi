/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060e60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_body_10060e60.h"
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void ActorColorDriveTaskSubA_vector_deleting_dtor_body(struct o_10060e60_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((param_2 & 2u) == 0u)
    {
        goto L_10060eaa;
    }
    if (((int32_t)(((struct o_n21922 *)((unsigned char *)param_1 - 4))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n21922 *)((unsigned char *)param_1 - 4))->f_0 - 1u;
        ecx = (uintptr_t)param_1;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n21922 *)((unsigned char *)param_1 - 4))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)(((struct o_n21922 *)((unsigned char *)param_1 - 4))->f_0)) * XI_BY(144, 288)));
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10060e83:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-20) ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10060c60_0 *)(((struct o_10057fb0_v24426 *)((unsigned char *)((void *)esi) - XI_BY(144, 288)))), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)(((struct o_10057fb0_v24426 *)((unsigned char *)((void *)esi) - XI_BY(144, 288))));
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10060e83;
        }
    }
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21922 *)((unsigned char *)param_1 - 4))), out_edx);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)(((struct o_n21922 *)((unsigned char *)param_1 - 4)));
        return;
    }
L_10060eaa:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t4 = ((XI_AT(-12) ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10060c60_0 *)param_1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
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
#define ActorColorDriveTaskSubA_vector_deleting_dtor_body(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) ActorColorDriveTaskSubA_vector_deleting_dtor_body((struct o_10060e60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
