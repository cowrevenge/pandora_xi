/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_GetLastCursol_1011b330.h"

uint32_t CTkMenuData_GetLastCursol(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    if (arg2 == 0u) goto L_1011b34d;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(xi_ld16(self + (28))));
    t1 = xi_ld16(self + (26));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t1));
    return (uint32_t)((arg2 & 0xffff0000u) | t1);
L_1011b34d: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(xi_ld16(self + (26))));
    return arg1;
}
