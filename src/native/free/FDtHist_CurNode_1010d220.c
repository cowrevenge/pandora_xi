/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d220 */
#define XI_TYPED
#include "FDtHist_CurNode_1010d220.h"

void FDtHist_CurNode(struct o_1010d220_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    uint32_t uVar2;
    uVar2 = (uint32_t)((uint32_t)((uint32_t)param_1->f_44_2));
    if (uVar2 < param_1->f_2a_2)
    {
        piVar1 = (uintptr_t)param_1->f_34;
        for (; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            piVar1 = (uintptr_t)((struct o_1010d220_v3 *)piVar1)->f_8;
        }
        if (((struct o_1010d220_v3 *)piVar1)->f_0 != 0)
        {
            *out_eax = (uintptr_t)((struct o_1010d220_v3 *)piVar1)->f_0->f_4;
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_CurNode(a0, a1) FDtHist_CurNode((struct o_1010d220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
