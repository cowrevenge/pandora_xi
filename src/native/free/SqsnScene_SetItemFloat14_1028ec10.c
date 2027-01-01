/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetItemFloat14_1028ec10.h"

void SqsnScene_SetItemFloat14(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    double d1;

    d1 = (double)xi_as_f32(param_3);
    xi_stf32(XI_PTR(unsigned char *, param_2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u)) + 0x14u), (float)((float)d1));
    return;
}
