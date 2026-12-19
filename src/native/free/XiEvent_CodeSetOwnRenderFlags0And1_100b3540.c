/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetOwnRenderFlags0And1_100b3540.h"
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"

void XiEvent_CodeSetOwnRenderFlags0And1(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        (XiAtelBuff_SetEventHideFlag(XI_CAST(unsigned char *, (*out_ecx)), 1u), 0u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (292), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (292)) | 0x1000));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
