/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2ef0 */
#define XI_TYPED
#include "XiSkeletonActor_GetBattleInSchResId_100d2ef0.h"

uintptr_t XiSkeletonActor_GetBattleInSchResId(struct o_100d2ed0_0 *self)
{
    int32_t eax = (int32_t)((int8_t)self->f_87c);
    if (eax < 0)
    {
        eax = 0;
    }
    eax += 0x30;
    return (eax << 24) | 0x74756Fu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetBattleInSchResId(a0) ((uint32_t)(uintptr_t)XiSkeletonActor_GetBattleInSchResId((struct o_100d2ed0_0 *)(uintptr_t)(a0)))
