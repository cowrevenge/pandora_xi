/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvShopSell_100f8ad0.h"

void RecvShopSell(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_3);   /* what the guest left in the rest of eax when it wrote only the low part */

    if (param_1 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      if (param_2 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (6))));
      }
      if (param_3 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (8))));
      }
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
