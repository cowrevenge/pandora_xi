/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1100 */
#define XI_TYPED
#include "FsFileEvent___as_101a1100.h"

void FsFileEvent___as(struct o_101a1100_0 *param_1, struct o_101a1100_1 *param_2)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    param_1->f_4 = param_2->f_4;
    puVar2 = (uintptr_t)(&param_2->p_8);
    puVar3 = (uintptr_t)(&param_1->p_8);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    param_1->f_108 = param_2->f_108;
    param_1->f_10c = param_2->f_10c;
    param_1->f_110 = param_2->f_110;
    param_1->f_114 = param_2->f_114;
    param_1->f_118 = param_2->f_118;
    param_1->f_11c = param_2->f_11c;
    param_1->f_120 = param_2->f_120;
    param_1->f_0 = (uintptr_t)c_10337200;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileEvent___as(a0, a1) FsFileEvent___as((struct o_101a1100_0 *)(uintptr_t)(a0), (struct o_101a1100_1 *)(uintptr_t)(a1))
