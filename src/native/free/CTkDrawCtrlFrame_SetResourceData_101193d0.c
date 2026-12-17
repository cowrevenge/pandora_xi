/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101193d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlFrame_SetResourceData_101193d0.h"

uint32_t CTkDrawCtrlFrame_SetResourceData(unsigned char *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(self + (48), (uint32_t)(arg1));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10));
    xi_st16(self + (34), (uint16_t)((uint16_t)t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st16(XI_PTRP(unsigned char *, self) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t3) + (12))));
    return t3;
    return 0u;
}
