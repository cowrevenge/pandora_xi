/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188a10 */
#define XI_TYPED
#include "XiZone_DestroyChildList_10188a10.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmCombineWeather_Release_1018abf0.h"

uintptr_t XiZone_DestroyChildList(uintptr_t self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((struct o_10188a10_0 *)self)->f_4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_10188a10_0 *)self)->f_4;
        t1 = (XI_AT(-12) XiZone_DestroyChildList(ecx, in_eax, (uint32_t)(*out_ebx), (uint32_t)reg_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((struct o_10188a10_0 *)self)->f_10 != 0u)
    {
        esi = ((struct o_10188a10_0 *)self)->f_10;
    L_10188a28:;
        *out_ebx = self;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((struct o_100030c0_v5 *)esi)->f_8;
        t4 = ((XI_AT(-16) YmCombineWeather_Release(0u, (struct o_1018abf0_1 *)((struct o_100030c0_v5 *)esi), (*out_ebx), reg_edi, (*out_edx), reg_esi, (*out_ebx), (struct o_1018abf0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_100030c0_v5 *)esi), out_edx);
        t8 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t7;
            edx = t8;
            esi = t3;
            goto L_10188a28;
        }
        eax = t7;
    }
    ((struct o_10188a10_0 *)self)->f_10 = 0u;
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_DestroyChildList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiZone_DestroyChildList((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
