/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2ed0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId_100d2ed0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId(struct o_100d2ed0_0 *self)
{
    int32_t v = (int32_t)((int8_t)((uintptr_t)self->f_87c));
    uint32_t eax = (v >= 0) ? v : 0u;
    eax = (uint32_t)(eax + 0x30u);
    eax = (uint32_t)(eax << 24u);
    eax = (uint32_t)(eax | 0x206E69u);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId(a0) ((uint32_t)(uintptr_t)XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId((struct o_100d2ed0_0 *)(uintptr_t)(a0)))
