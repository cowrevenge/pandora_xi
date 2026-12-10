/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"

uint32_t CTkMenuCtrlData_GetOrignalRect(unsigned char *self, uint32_t dest)
{
uint32_t v1;
    uint32_t v2;

    v1 = xi_ld32(self + (66));
    xi_st32(XI_PTR(unsigned char *, dest) + (0), (uint32_t)(v1));

    v2 = xi_ld32(self + (70));
    xi_st32(XI_PTR(unsigned char *, dest) + (4), (uint32_t)(v2));

    return (dest & 0xFFFFFF00u) | 0x00000001u;
    return 0u;
}
