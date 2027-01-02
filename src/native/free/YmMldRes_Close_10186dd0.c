/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmMldRes_Close_10186dd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "operator_delete_10311bf0.h"

uintptr_t YmMldRes_Close(void *self, struct o_10186dd0_1 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_100192f0_2 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    struct o_100192f0_2 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_0 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)arg1->f_68) <= 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            edx = in_edx;
            ebx = 0u;
        L_10186de5:;
            t1 = *(uintptr_t *)((unsigned char *)(arg1->f_6c) + ((int32_t)ebx) * XI_BY(4, 8));
            *out_ecx = t1;
            *out_edx = edx;
            t2 = arg1->f_6c;
            t3 = (XiZone_FindSubArea(t1, out_eax, out_ecx, out_edx), ((struct o_100192f0_2 *)(*out_eax)));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if ((uintptr_t)t3 == g_1065cb04)
            {
                ecx = t4;
                edx = t5;
            }
            else
            {
                eax = g_1065cb04;
                ecx = t4;
                edx = t5;
                edi = t3;
                if (edi != 0)
                {
                    *out_edi = (uintptr_t)edi;
                    *out_eax = eax;
                    t6 = (XI_AT(-16) XiArea_dtor((struct o_10019270_0 *)edi, edx, 0u, out_edx, &pnx_callee_esi));
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    *out_ecx = t7;
                    *out_edx = t8;
                    *out_eax = Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)edi, &pnx_callee_edx);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                }
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_68))
            {
                ebx = ebx + 1u;
                goto L_10186de5;
            }
        }
        if (arg1->f_6c == 0)
        {
            eax = arg1->f_6c;
        }
        else
        {
            eax = arg1->f_6c;
            *out_eax = eax;
            t11 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
            arg1->f_6c = 0u;
            arg1->f_68 = 0u;
            arg1->f_70 = 0u;
            eax = t11;
        }
    }
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMldRes_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YmMldRes_Close((void *)(uintptr_t)(a0), (struct o_10186dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
