/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015db80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CTkMenuMng_fn_1015db80(struct CTkMenuMng *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        t1 = (self->field_0x60);
        xi_st8(XI_PTR(unsigned char *, arg1) + (113), (uint8_t)((uint8_t)t1));
        xi_st8(XI_PTR(unsigned char *, arg1) + (152), (uint8_t)((uint8_t)arg2));
        t2 = (self->field_0x60);
        self->field_0x60 = (uint8_t)((uint8_t)(t2 + 1u));
;
        eax = (arg1 & 0xffffff00u) | (uint8_t)(t2 + 1u);
        edx = ((in_edx | t1) & 0xffffff00u) | (uint8_t)arg2;
    }
    *out_edx = edx;
    return;
}
