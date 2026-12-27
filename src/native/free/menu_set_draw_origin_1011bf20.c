/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_set_draw_origin_1011bf20.h"

uint32_t menu_set_draw_origin(uint32_t arg0, uint32_t arg1, uint32_t *out_ecx)
{
XI_GLOBAL(uint32_t, 0x104e1b88u) = (uint32_t)(arg0);
;
    XI_GLOBAL(uint32_t, 0x104e1b8cu) = (uint32_t)(arg1);
;
    *out_ecx = arg1;
    return arg0;
    return 0u;
}
