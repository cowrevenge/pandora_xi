/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101597f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_GetTargetCharID_101597f0.h"

uint32_t CKaTarget_GetTargetCharID(unsigned char *self, uint32_t *out_edx)
{
uint32_t t1;

    if (xi_ld8(self + (32)) != 0u) goto L_101597fa;
    return 0u;
L_101597fa: ;
    t1 = (uint32_t)(uintptr_t)((xi_ld16(self + (36)) != (uint16_t)((uint16_t)(xi_ld16(self + (0)) * 3u) + (uint16_t)((uint16_t)(uint32_t)((int32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) >> 3u) + (uint16_t)(xi_ld16(self + (4)) * 2u)))) - 1u & (uint32_t)(uintptr_t)(self));
    *out_edx = t1;
    return t1;
    return 0u;
}
