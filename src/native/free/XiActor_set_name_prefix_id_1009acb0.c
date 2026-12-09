/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009acb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_set_name_prefix_id_1009acb0.h"

void XiActor_set_name_prefix_id(unsigned char *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;

    if (xi_ld16(self + (528)) != (uint16_t)arg1)
    {
        t1 = xi_ld32(self + (300));
        xi_st16(self + (528), (uint16_t)((uint16_t)arg1));
        t2 = (t1 & 0xffffff00u) | (uint8_t)(t1 | 0x80u);
        xi_st32(self + (300), (uint32_t)(t2));
    }
    return;
}
