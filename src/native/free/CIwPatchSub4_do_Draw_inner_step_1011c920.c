/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub4_do_Draw_inner_step_1011c920.h"

uint32_t CIwPatchSub4_do_Draw_inner_step(uint32_t *param)
{
    uint32_t b = 0u;
if ((*(uint8_t *)((char *)(param) + 0u)) != 0x85u)
    {
        return 0u;
    }

    b = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param) + 1u))));
    if (b < 0x9fu)
    {
        return 0u;
    }

    return (b <= 0xdfu) ? 1u : 0u;
    return 0u;
}
