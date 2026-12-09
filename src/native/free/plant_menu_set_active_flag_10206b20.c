/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "plant_menu_set_active_flag_10206b20.h"

void plant_menu_set_active_flag(uint32_t param)
{
const uint32_t base = (XI_GLOBAL(uint32_t, 0x1057876cu));
    const uint32_t addr = base + 0x74u;

    if ((param & 0xFFu) == 1u)
    {
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) | 1u)));
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) & 0xFEu)));
    }
}
