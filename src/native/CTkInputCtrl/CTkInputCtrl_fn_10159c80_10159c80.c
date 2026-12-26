/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159c80_10159c80.h"

void CTkInputCtrl_fn_10159c80(uint32_t *param_1, uint32_t param_2, uint32_t eax, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_2);   /* what the guest left in the rest of eax when it wrote only the low part */

    if ((int8_t)(*(uint8_t *)((char *)(param_1) + 34u)) == '\0') {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_2) + (12), (uint32_t)(0x3f800000));
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((*(uint32_t *)((char *)(param_1) + 16u))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)((*(uint32_t *)((char *)(param_1) + 20u))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)((*(uint32_t *)((char *)(param_1) + 24u))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (12), (uint32_t)(0x3f800000));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
