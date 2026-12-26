/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_in_file_sqmdDMB_inner_step_10285bf0.h"

void sq_in_file_sqmdDMB_inner_step(uint32_t param_1, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */

    xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0x44));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1), (uint8_t)(0x4d));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2), (uint8_t)(0x42));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0xff) & 0xffu)); return;
/* COW_LIFTED END */
}
