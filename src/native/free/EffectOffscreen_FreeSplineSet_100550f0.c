/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100550f0 */
#define XI_TYPED
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmSpline_dtor_100634a0.h"

void EffectOffscreen_FreeSplineSet(struct o_100550f0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t reg_esi = in_esi;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10055000_v7 *esi;
    struct o_10055000_v7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = param_1->f_14;
    param_1->f_c = 0u;
    if (t1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = YmSpline_dtor((struct o_10010d20_v1456 *)(&esi->a_2c[10]), (*out_eax), out_ecx, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = YmSpline_dtor((struct o_10010d20_v1456 *)(&esi->a_2c[0]), (*out_eax), out_ecx, out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        *out_eax = eax;
        *out_edx = edx;
        t6 = YmSpline_dtor((struct o_10010d20_v1456 *)(&esi->p_4), (*out_eax), out_ecx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_eax = eax;
        t9 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)esi, out_edx);
        eax = t9;
        param_1->f_14 = 0;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EffectOffscreen_FreeSplineSet(a0, a1, a2, a3, a4, a5, a6) EffectOffscreen_FreeSplineSet((struct o_100550f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
