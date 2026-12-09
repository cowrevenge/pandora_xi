/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceFile_CreateByType_10071240.h"

uint32_t ResourceFile_CreateByType(unsigned char *self, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(self + (0));
    XI_GLOBAL(uint32_t, 0x1047d10cu) = (uint8_t)((uint8_t)t1);
;
    t2 = xi_ld32(self + (0));
    XI_GLOBAL(uint32_t, 0x1047d10du) = (uint8_t)((uint8_t)(t2 >> 8u));
;
    XI_GLOBAL(uint32_t, 0x1047d10eu) = (uint8_t)(xi_ld8(self + (2)));
;
    XI_GLOBAL(uint32_t, 0x1047d10fu) = (uint8_t)(xi_ld8(self + (3)));
;
    XI_GLOBAL(uint32_t, 0x1047d110u) = (uint8_t)(0u);
;
    *out_edx = t2 >> 8u;
    return 0x1047d10cu;
    return 0u;
}
