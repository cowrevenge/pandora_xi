/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_SetValue_10063c30.h"

void CMoSpline_SetValue(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1;
    *out_edx = arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10063b80u)(arg2, arg1);
    t2 = in_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10063a60u)(arg2, arg1);
    t4 = in_edx;
    *out_edx = t4;
    return;
}
