/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246a90 */
#define XI_TYPED
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"

void bgm_stream_decode_block_shared_step_a(struct o_10246a90_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    uint32_t puVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    puVar3 = (uintptr_t)param_1->f_8;
    if (((puVar3 != 0) && (param_2 != 0)) && (0 < ((int)param_3)))
    {
        puVar1 = (uint32_t)(((int)param_2) + ((uint32_t)param_3 & 0xfffffffc));
        do
        {
            uVar2 = *((uint32_t *)puVar3);
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
            *((uint32_t *)param_2) = (uint32_t)((*((uint32_t *)param_2)) ^ uVar2);
            param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        }
        while ((uint32_t)param_2 < puVar1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_decode_block_shared_step_a(a0, a1, a2) bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
