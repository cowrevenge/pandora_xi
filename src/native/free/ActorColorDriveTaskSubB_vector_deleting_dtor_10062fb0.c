/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062fb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ActorColorDriveTaskSubB_vector_deleting_dtor_10062fb0.h"
#include "ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b_10061380.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t ActorColorDriveTaskSubB_vector_deleting_dtor(struct o_10062fb0_0 *self, uint32_t arg1, struct o_1002d340_16 **in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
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
        goto L_100614fc;
    }
    t1 = ((struct o_n21930 *)((unsigned char *)self - XI_BY(56, 60)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        eax = (uint32_t)t1 - 1u;
        ecx = (uint32_t)t1 * 0x11u;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(136, 272)));
        edx = in_edx;
        edi = (uint32_t)eax + 1u;
    L_100614d5:;
        *out_eax = (uintptr_t)((struct o_1002d340_16 **)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            t2 = ((XI_AT(-20) ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(0u, (struct o_100611e0_1 *)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(136, 272)))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1002d340_16 *)reg_ebp, reg_edi, (struct o_100611e0_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            edx = t4;
            esi = (uintptr_t)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(136, 272))));
            edi = edi - 1u;
            goto L_100614d5;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21930 *)((unsigned char *)self - XI_BY(56, 60)))), out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n21930 *)((unsigned char *)self - XI_BY(56, 60))));
L_100614fc:;
    *out_eax = (uintptr_t)in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
        t6 = ((XI_AT(-12) ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(0u, (struct o_100611e0_1 *)(((struct o_n23063 *)((unsigned char *)self - XI_BY(52, 104)))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1002d340_16 *)reg_ebp, reg_edi, (struct o_100611e0_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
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
#define ActorColorDriveTaskSubB_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) ActorColorDriveTaskSubB_vector_deleting_dtor((struct o_10062fb0_0 *)(uintptr_t)(a0), (a1), (struct o_1002d340_16 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
