/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelpData_read_members_indirect_1011b210.h"

uint32_t CTkHelpData_read_members_indirect(unsigned char *self, uint32_t eax, uint32_t ecx)
{
uint32_t val = xi_ld32(self + (12));
    /* setne al modifies only the low byte of eax. The upper bits remain as they were after 'mov eax, [ecx+0xc]'. */
    return (val & 0xFFFFFF00u) | ((val != 0u) ? 1u : 0u);
    return 0u;
}
