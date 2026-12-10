/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_OnKeyDown_read_members_helper_10144360.h"

uint32_t AbilitySortMenuSubF_OnKeyDown_read_members_helper(unsigned char *self)
{
uint32_t val = xi_ld32(self + (24));
    return (val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}
