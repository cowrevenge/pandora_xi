/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112190 */
#define XI_TYPED
#include "FDtNode_link_node_after_10112190.h"

void FDtNode_link_node_after(struct o_10112190_0 *param_1, struct o_1010b4a0_v146 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    struct o_10028cd0_v279 *iVar1;
    iVar1 = param_2->f_4;
    param_1->f_8 = (struct o_10005a40_v7412 *)param_2;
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
#define FDtNode_link_node_after(a0, a1, a2) FDtNode_link_node_after((struct o_10112190_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v146 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
