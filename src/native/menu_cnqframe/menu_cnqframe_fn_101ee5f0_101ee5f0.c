/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101ee5f0_101ee5f0.h"

uint32_t menu_cnqframe_fn_101ee5f0(struct menu_cnqframe *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_101ee60c;
    }
    if ((int32_t)arg1 >= (int16_t)(uintptr_t)(self->field_0x74))
    {
        edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x74);
        goto L_101ee60c;
    }
    edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x74);
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + ((uint32_t)(uintptr_t)self->field_0x84)));
L_101ee60c: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
