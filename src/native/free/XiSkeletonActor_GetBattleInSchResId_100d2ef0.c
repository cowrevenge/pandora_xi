/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetBattleInSchResId_100d2ef0.h"

uint32_t XiSkeletonActor_GetBattleInSchResId(unsigned char *self)
{
int32_t eax = (int32_t)(int8_t)xi_ld8(self + (2172));

    if (eax < 0)
    {
        eax = 0;
    }

    eax += 0x30;

    return ((uint32_t)eax << 24) | 0x74756Fu;
    return eax;
}
