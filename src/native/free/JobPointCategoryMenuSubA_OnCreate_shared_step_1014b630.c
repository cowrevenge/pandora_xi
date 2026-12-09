/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"

uint32_t JobPointCategoryMenuSubA_OnCreate_shared_step()
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x104dfd98u));

    if (p == 0u)
    {
        return 0u;
    }

    const uint32_t b = xi_ld8(XI_PTR(unsigned char *, p) + (265653));
    return (p & 0xffffff00u) | ((b >> 4) & 1u);
    return 0u;
}
