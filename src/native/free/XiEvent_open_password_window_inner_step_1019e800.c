/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_open_password_window_inner_step_1019e800.h"
#include "XiEvent_open_password_window_inner_step_inner_step_1019dfa0.h"

void XiEvent_open_password_window_inner_step(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = (uint32_t)(20u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiEvent_open_password_window_inner_step_inner_step(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (48), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (52), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, (*out_edx)) + (84), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (68), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, (*out_edx)) + (87), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, *out_edx) + (0), (uint32_t)(0x1033718cu));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (56), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (72), (uint32_t)(0xbf800000));
      xi_st8(XI_PTR(unsigned char *, (*out_edx)) + (85), (uint8_t)(0x14));
      xi_st8(XI_PTR(unsigned char *, (*out_edx)) + (86), (uint8_t)(0x14));
      *out_eax = (uint32_t)((*out_edx)); return;
/* COW_LIFTED END */
}
