/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003df90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WorkKeyTimeRot_logic_routine_1003df90.h"

void WorkKeyTimeRot_logic_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = (((xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) + xi_ld8(self + (2))) << 0x10u | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) + xi_ld8(self + (1))) << 8u | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) + xi_ld8(self + (0)))) & 0xffffffu) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) + xi_ld8(self + (3))) << 0x18u;
    t2 = xi_ld8(self + (3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    *out_edx = (in_edx & 0xffffff00u) | t2;
    return;
}
