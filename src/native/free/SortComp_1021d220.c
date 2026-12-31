/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d220 */
#define XI_TYPED
#include "SortComp_1021d220.h"

void SortComp(struct o_10056160_v51 *param_1, struct o_10056160_v51 *param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uint32_t uVar2;
    uVar2 = param_2->f_0;
    uVar1 = param_1->f_0;
    if (uVar2 == uVar1)
    {
        uVar1 = (uint32_t)((uint32_t)((uint32_t)((uint16_t)param_1->f_4)));
        uVar2 = (uint32_t)((uint32_t)((uint32_t)((uint16_t)param_2->f_4)));
    }
    *out_eax = (uint32_t)(uVar1 - uVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortComp(a0, a1, a2) SortComp((struct o_10056160_v51 *)(uintptr_t)(a0), (struct o_10056160_v51 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
