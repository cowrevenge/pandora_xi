/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016ff0 */
#define XI_TYPED
#include "main_inner_step_10016ff0.h"

void main_inner_step(void)
{
    uint32_t hModule = g_10456a44;
    if (hModule != 0u)
    {
        uint32_t target = g_10329130;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)hModule);
    }
}
