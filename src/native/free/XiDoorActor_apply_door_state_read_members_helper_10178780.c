/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"

uint32_t XiDoorActor_apply_door_state_read_members_helper(unsigned char *self, uint32_t eax, uint32_t ecx)
{
uint32_t val = xi_ld32(self + (68));
    /* setne al writes only the low byte; upper bits of eax remain from the mov eax, [ecx+0x44] */
    return (val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}
