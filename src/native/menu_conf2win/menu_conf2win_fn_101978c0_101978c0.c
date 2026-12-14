/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101978c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf2win_fn_101978c0_101978c0.h"

uint32_t menu_conf2win_fn_101978c0(struct menu_conf2win *self, uint32_t value, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
if (value == 8u)
    {
        /* xor al, al: zero the low byte of eax, preserve the upper 24 bits. */
        eax &= 0xFFFFFF00u;

        self->field_0x20 = (uint8_t)(0u);
;
        self->field_0x21 = (uint8_t)(0u);
;
        self->field_0x48 = (uint8_t)(0u);
;
    }

    *out_edx = edx;
    return eax;
    return 0u;
}
