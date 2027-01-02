/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062f50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSchedulerTaskSubA_vector_deleting_dtor_10062f50.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0_100611e0.h"

uintptr_t YmSchedulerTaskSubA_vector_deleting_dtor(struct o_10062f50_0 *self, uint32_t arg, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uintptr_t edx, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
    uintptr_t v_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg & 2u) == 0u)
    {
        goto L_1006134c;
    }
    t1 = ((struct o_n21927 *)((unsigned char *)self - XI_BY(56, 60)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        v_eax = (uint32_t)t1 - 1u;
        v_ecx = (uint32_t)t1 * 0x21u;
        v_edx = edx;
    }
    else
    {
        v_eax = (uint32_t)t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(132, 264)));
        v_edx = edx;
        v_edi = ((uint32_t)v_eax) + 1u;
    L_10061325:;
        reg_eax = v_eax;
        *out_edx = v_edx;
        {
            pnx_callee_eax = reg_eax;
            t2 = ((XI_AT(-20) free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, (struct o_100611e0_1 *)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(132, 264)))), reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_100611e0_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        v_eax = t2;
        v_ecx = t3;
        v_edx = t4;
        esi = (uintptr_t)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)esi) - XI_BY(132, 264))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10061325;
        }
    }
    if (arg & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21927 *)((unsigned char *)self - XI_BY(56, 60)))), out_edx);
        t5 = (*out_edx);
        v_edx = t5;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_n21927 *)((unsigned char *)self - XI_BY(56, 60))));
L_1006134c:;
    reg_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t6 = ((XI_AT(-12) free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, (struct o_100611e0_1 *)(((struct o_n23062 *)((unsigned char *)self - XI_BY(52, 104)))), reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_100611e0_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    v_eax = t6;
    v_ecx = t7;
    v_edx = t8;
    if (arg & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n23062 *)((unsigned char *)self - XI_BY(52, 104)))), out_edx);
        t9 = (*out_edx);
        v_edx = t9;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_n23062 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTaskSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) YmSchedulerTaskSubA_vector_deleting_dtor((struct o_10062f50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
