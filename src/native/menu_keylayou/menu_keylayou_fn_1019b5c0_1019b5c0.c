/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keylayou_fn_1019b5c0_1019b5c0.h"

uint32_t menu_keylayou_fn_1019b5c0(struct menu_keylayou *self, uint32_t arg, uint32_t in_eax)
{
if (arg == 8u)
    {
        self->field_0x20 = (uint8_t)(0u);
;
        self->field_0x21 = (uint8_t)(0u);
;
        self->field_0x22 = (uint8_t)(0u);
;
        return in_eax & 0xFFFFFF00u;
    }

    return in_eax;
    return 0u;
}
