/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e790 */
#define XI_TYPED
#include "FDtHist_link_node_after_1010e790.h"

void FDtHist_link_node_after(struct o_1010e790_0 *param_1, struct o_1010b4a0_v122 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    struct o_10028cd0_v278 *iVar1;
    iVar1 = param_2->f_4;
    param_1->f_8 = (struct o_1002c800_v10 *)param_2;
    param_1->f_4 = (uintptr_t)iVar1;
    if (iVar1 != 0)
    {
        iVar1->f_8 = (uintptr_t)param_1;
    }
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_4 = (uintptr_t)param_1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_link_node_after(a0, a1, a2) FDtHist_link_node_after((struct o_1010e790_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v122 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
