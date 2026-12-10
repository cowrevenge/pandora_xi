/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101598a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CKaTarget_GetTargetActor(unsigned char *self, uint32_t saved_edx, uint32_t *out_edx)
{
uint32_t result;

    if (xi_ld8(self + (32)) == 0u)
    {
        result = 0u;
    }
    else
    {
        result = xi_ld32(self + (12));
    }

    *out_edx = saved_edx;
    return result;
    return 0u;
}
