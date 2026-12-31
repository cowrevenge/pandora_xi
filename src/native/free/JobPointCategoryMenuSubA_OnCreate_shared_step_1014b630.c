/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b630 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"

uint32_t JobPointCategoryMenuSubA_OnCreate_shared_step(void)
{
    uintptr_t p = g_104dfd98;
    if (p == 0)
    {
        return 0u;
    }
    uint32_t b = ((struct o_10014220_v6 *)p)->f_40db5;
    return ((uint32_t)p & 0xffffff00u) | ((b >> 4) & 1u);
    return 0u;
}
