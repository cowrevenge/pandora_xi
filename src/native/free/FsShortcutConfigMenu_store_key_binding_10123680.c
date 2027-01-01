/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_store_key_binding_10123680.h"

void FsShortcutConfigMenu_store_key_binding(uint32_t arg1, uint32_t arg2)
{
    xi_st16(XI_PTR(unsigned char *, 0x1036d6b0u + (uint32_t)(int16_t)arg1 * 6u), (uint16_t)(0u));
    if ((uint8_t)arg2 != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, 0x1036d6b0u + (uint32_t)(int16_t)arg1 * 6u), (uint16_t)((uint8_t)arg2 | 0x1000u));
    }
    return;
}
