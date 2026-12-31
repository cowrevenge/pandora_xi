/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8b00 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_a_inner_step_102a8b00.h"

void game_in_file_sqimImageSGI_a_inner_step(uintptr_t param_1, uint32_t param_2)
{
    uint8_t *puVar1;
    uint8_t uVar2;
    uint8_t *puVar3;
    uint8_t *puVar4;
    uintptr_t puVar5;
    puVar5 = (uintptr_t)((struct o_10001e70_v183 *)param_1);
    for (; param_2 != 0; param_2 = param_2 + (-1))
    {
        uVar2 = ((struct o_102a8b00_v3 *)param_1)->f_0;
        puVar1 = (uint8_t *)(&((struct o_102a8b00_v3 *)param_1)->p_1);
        puVar3 = (uint8_t *)(&((struct o_102a8b00_v3 *)param_1)->p_2);
        puVar4 = (uint8_t *)(&((struct o_102a8b00_v3 *)param_1)->p_3);
        param_1 = (uintptr_t)((((struct o_102a8b00_v3 *)param_1) + (1)));
        *((uint32_t *)puVar5) = (uint32_t)(((((uint32_t)(((((uint32_t)(((((uint32_t)uVar2) & 0xffu) << 8) | (((uint32_t)(*puVar1)) & 0xffu))) & 0xffffu) << 8) | (((uint32_t)(*puVar3)) & 0xffu))) & 0xffffffu) << 8) | (((uint32_t)(*puVar4)) & 0xffu));
        puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_a_inner_step(a0, a1) game_in_file_sqimImageSGI_a_inner_step((uintptr_t)(uintptr_t)(a0), (a1))
