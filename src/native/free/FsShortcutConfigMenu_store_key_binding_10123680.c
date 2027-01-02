/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123680 */
#define XI_TYPED
#include "FsShortcutConfigMenu_store_key_binding_10123680.h"

void FsShortcutConfigMenu_store_key_binding(uint32_t arg1, uint32_t arg2)
{
    *(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)((int16_t)arg1))) * 6) = (uint16_t)0u;
    if (((uint8_t)arg2) != 0u)
    {
        *(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)((int16_t)arg1))) * 6) = (uint16_t)(((uint8_t)arg2) | 0x1000u);
    }
    return;
}
