/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsAdjustDir_100d5490.h"

void XiSkeletonActor_IsAdjustDir(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if ((uint8_t)arg1 != 1u) goto L_100d54a8;
    t1 = xi_ld32(self + (2156)) + 1u;
    xi_st32(self + (2156), (uint32_t)(t1));
    return;
L_100d54a8: ;
    if ((uint8_t)arg1 == 0u)
    {
        if ((int32_t)xi_ld32(self + (2156)) > 0)
        {
            eax = xi_ld32(self + (2156));
            xi_st32(self + (2156), (uint32_t)(eax - 1u));
        }
    }
    return;
}
