/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b37d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_begin_frame_stack_100b37d0.h"

void XiEvent_XiEvent_begin_frame_stack(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (548)) == 0xff) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (548), (uint16_t)(param_4));
        uVar1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + param_3 * 2));
        xi_st8(XI_PTR(unsigned char *, param_1) + (570), (uint8_t)((char)param_3));
        xi_st16(XI_PTR(unsigned char *, param_1) + (550), (uint16_t)(uVar1));
        xi_st32(XI_PTR(unsigned char *, param_1) + (576), (uint32_t)(param_2));
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(2); return;
/* COW_LIFTED END */
}
