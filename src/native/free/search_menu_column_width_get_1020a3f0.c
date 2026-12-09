/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_menu_column_width_get_1020a3f0.h"

uint32_t search_menu_column_width_get(uint32_t param_1)
{
const uint32_t addr = param_1 + 0x10385970u;
    return (param_1 & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}
