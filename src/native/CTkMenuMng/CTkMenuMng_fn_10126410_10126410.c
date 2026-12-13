/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126410_10126410.h"

void CTkMenuMng_fn_10126410(struct CTkMenuMng *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)(1u));
    t1 = (self->field_0x18) + 1u;
    self->field_0x18 = (uint32_t)(t1);
;
    t2 = (self->field_0x14) - 1u;
    self->field_0x14 = (uint32_t)(t2);
;
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        edx = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(arg1));
    }
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    t4 = (self->field_0xc);
    self->field_0x8 = (void *)(uintptr_t)(arg1);
;
    if (t4 != 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        self->field_0xc = (uint32_t)(arg1);
;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
