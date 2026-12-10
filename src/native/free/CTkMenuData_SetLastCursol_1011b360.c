/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_SetLastCursol_1011b360.h"

uint32_t CTkMenuData_SetLastCursol(unsigned char *self, uint32_t arg_sp4, uint32_t arg_sp8, uint32_t entry_eax, uint32_t entry_edx, uint32_t *out_edx)
{
xi_st16(self + (28), (uint16_t)((uint16_t)arg_sp8));
    xi_st16(self + (26), (uint16_t)((uint16_t)arg_sp4));

    *out_edx = (entry_edx & 0xFFFF0000u) | (uint16_t)arg_sp4;
    return (entry_eax & 0xFFFF0000u) | (uint16_t)arg_sp8;
    return 0u;
}
