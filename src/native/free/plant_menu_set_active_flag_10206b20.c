/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206b20 */
#define XI_TYPED
#include "plant_menu_set_active_flag_10206b20.h"

void plant_menu_set_active_flag(uint32_t param)
{
    uintptr_t base = g_1057876c;
    uintptr_t addr = (uint32_t)base + 0x74u;
    if ((param & 0xFFu) == 1u)
    {
        *((uint8_t *)addr) = (uint8_t)((uint8_t)((*((uint8_t *)addr)) | 1u));
    }
    else
    {
        *((uint8_t *)addr) = (uint8_t)((uint8_t)((*((uint8_t *)addr)) & 0xFEu));
    }
}
