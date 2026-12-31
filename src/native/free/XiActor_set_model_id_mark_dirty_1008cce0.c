/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008cce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"

void XiActor_set_model_id_mark_dirty(unsigned char *self, uint32_t arg1)
{
uint32_t t1;

    if (xi_ld16(self + (358)) != (uint16_t)arg1)
    {
        xi_st16(self + (358), (uint16_t)((uint16_t)arg1));
        t1 = (xi_ld32(self + (288)) & 0xffffff00u) | (uint8_t)(xi_ld32(self + (288)) | 0x10u);
        xi_st32(self + (288), (uint32_t)(t1));
    }
    return;
}
