/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_10107ff0.h"

uint32_t YkWndSearchMenuMain_OnKeyDown_shared_step(uint32_t *param)
{
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 0u))));
    if ((v & 0x1000u) == 0u)
    {
        return 0u;
    }

    *(uint32_t *)((char *)(param) + 0u) = (uint32_t)(v & 0xffffefffu);
;
    return 1u;
    return 0u;
}
