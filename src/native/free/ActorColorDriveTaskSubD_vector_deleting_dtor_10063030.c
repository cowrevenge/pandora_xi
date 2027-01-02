/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063030 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ActorColorDriveTaskSubD_vector_deleting_dtor_10063030.h"
#include "ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor_10061730.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t ActorColorDriveTaskSubD_vector_deleting_dtor(struct o_10063030_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg1 & 2u) == 0u)
    {
        goto L_10061879;
    }
    t1 = ((struct o_n21935 *)((unsigned char *)self - XI_BY(56, 60)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        eax = (uint32_t)t1 - 1u;
        ecx = ((uint32_t)t1 << 5u) - (uint32_t)t1;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(124, 248)));
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061855:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-20) ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(0u, (struct o_10061730_1 *)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(124, 248)))), reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10061730_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            edx = t4;
            esi = (uintptr_t)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(124, 248))));
            edi = edi - 1u;
            goto L_10061855;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21935 *)((unsigned char *)self - XI_BY(56, 60)))), out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n21935 *)((unsigned char *)self - XI_BY(56, 60))));
L_10061879:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((XI_AT(-12) ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(0u, (struct o_10061730_1 *)(((struct o_n23063 *)((unsigned char *)self - XI_BY(52, 104)))), reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10061730_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n23063 *)((unsigned char *)self - XI_BY(52, 104)))), out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n23063 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubD_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) ActorColorDriveTaskSubD_vector_deleting_dtor((struct o_10063030_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
