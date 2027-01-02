/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ActorColorDriveTaskSubC_vector_deleting_dtor_10063000.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530_10061530.h"

uintptr_t ActorColorDriveTaskSubC_vector_deleting_dtor(uintptr_t *eax, uint32_t ebp, uint32_t ebx, struct o_10063000_3 *ecx, uint32_t edi, uintptr_t edx, uint32_t esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = ebx;
    uint32_t reg_edi = edi;
    uintptr_t reg_esi = esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uint32_t v_edi;
    uintptr_t v_edx;
    uintptr_t v_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg_0x4 & 2u) == 0u)
    {
        goto L_100616fc;
    }
    t1 = ((struct o_n21932 *)((unsigned char *)ecx - XI_BY(56, 60)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        v_eax = (uint32_t)t1 - 1u;
        v_ecx = (uint32_t)t1 * 0x11u;
        v_edx = edx;
    }
    else
    {
        v_eax = (uint32_t)t1 - 1u;
        v_esi = (uintptr_t)(((unsigned char *)ecx - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(136, 272)));
        v_edx = edx;
        v_edi = (uint32_t)v_eax + 1u;
    L_100616d5:;
        *out_eax = (uintptr_t)((uintptr_t *)v_eax);
        *out_edx = v_edx;
        {
            pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
            t2 = ((XI_AT(-20) free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530(0u, (struct o_10061530_1 *)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)v_esi) - XI_BY(136, 272)))), reg_edi, (*out_edx), reg_esi, (struct o_10061530_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        v_eax = t2;
        v_ecx = t3;
        v_edx = t4;
        v_esi = (uintptr_t)(((struct o_10057fb0_v32709 *)((unsigned char *)((void *)v_esi) - XI_BY(136, 272))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_100616d5;
        }
    }
    if (arg_0x4 & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21932 *)((unsigned char *)ecx - XI_BY(56, 60)))), out_edx);
        t5 = (*out_edx);
        v_edx = t5;
    }
    reg_ebx = ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_n21932 *)((unsigned char *)ecx - XI_BY(56, 60))));
L_100616fc:;
    *out_eax = (uintptr_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t6 = ((XI_AT(-12) free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530(0u, (struct o_10061530_1 *)(((struct o_n23064 *)((unsigned char *)ecx - XI_BY(52, 104)))), reg_edi, (*out_edx), reg_esi, (struct o_10061530_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    v_eax = t6;
    v_ecx = t7;
    v_edx = t8;
    if (arg_0x4 & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n23064 *)((unsigned char *)ecx - XI_BY(52, 104)))), out_edx);
        t9 = (*out_edx);
        v_edx = t9;
    }
    reg_ebx = ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_n23064 *)((unsigned char *)ecx - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubC_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ActorColorDriveTaskSubC_vector_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (struct o_10063000_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
