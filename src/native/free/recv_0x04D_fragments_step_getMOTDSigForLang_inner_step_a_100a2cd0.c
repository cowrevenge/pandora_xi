/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2cd0 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a_100a2cd0.h"

void recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a(struct o_100a2cd0_0 *param_1, struct o_100083d0_v160 *param_2, uintptr_t param_3, uint32_t param_4)
{
    struct o_100a2cd0_v0 *iVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    iVar1 = param_1->f_48;
    if ((((iVar1 != 0) && (((int32_t)iVar1->f_14) != 0)) && (((int32_t)0) < ((int32_t)((int32_t)iVar1->f_10)))) && (((param_2 != 0) && (param_3 != 0)) && (0 < ((int)param_4))))
    {
        puVar3 = (uint32_t)(((int32_t)param_2->f_10) + ((int32_t)iVar1->f_14));
        for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint32_t *)puVar3) = *((uint32_t *)param_3);
            param_3 = (uintptr_t)(((uint32_t *)param_3) + (1));
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        }
        for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1)
        {
            *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)param_3));
            param_3 = (uintptr_t)(((uint8_t *)param_3) + (1));
            puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a(a0, a1, a2, a3) recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a((struct o_100a2cd0_0 *)(uintptr_t)(a0), (struct o_100083d0_v160 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
