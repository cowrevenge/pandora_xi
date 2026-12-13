/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId_100d2ed0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_GetBattleOutSchResId(struct XiSkeletonActor *self)
{
int32_t v = (int32_t)(int8_t)(uintptr_t)(self->cib);
    uint32_t eax = (v >= 0) ? (uint32_t)v : 0u;

    eax = (uint32_t)(eax + 0x30u);
    eax = (uint32_t)(eax << 24u);
    eax = (uint32_t)(eax | 0x206E69u);

    return eax;
    return eax;
}
