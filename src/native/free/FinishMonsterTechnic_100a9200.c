/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9200 */
#define XI_TYPED
#include "FinishMonsterTechnic_100a9200.h"
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void FinishMonsterTechnic(struct o_100446a0_v320 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100a9200_5 *arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_10028cd0_v255 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = param_1->f_80;
    *out_edx = in_edx;
    t1 = param_1->f_80;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_10028cd0_v255 *)pnx_callee_eax));
    }
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    t4 = ((struct o_10028cd0_v255 *)eax)->f_14;
    *out_eax = t4;
    *out_edx = (uint32_t)edx;
    t5 = (XI_AT(-8) XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile((struct o_100d4470_0 *)arg_0x8, t4, (uint32_t)(*out_edx), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FinishMonsterTechnic(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FinishMonsterTechnic((struct o_100446a0_v320 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_100a9200_5 *)(uintptr_t)(a5)))
