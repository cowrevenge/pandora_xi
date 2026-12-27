/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_get_set_entry_101a8960.h"

uint32_t EquipSetMenu_get_set_entry(unsigned char *self, uint32_t arg1)
{
if ((uint8_t)arg1 < 0x14u) goto L_101a896d;
    return 0u;
L_101a896d: ;
    return (uint8_t)arg1 * 0x50u + xi_ld32(self + (4)) + 4u;
    return 0u;
}
