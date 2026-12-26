/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventHideFlag_100b3500.h"
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"

void XiEvent_CodeSetEventHideFlag(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        (XiAtelBuff_SetEventHideFlag(XI_CAST(unsigned char *, (*out_ecx)), (((uint32_t)((char)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) >> 8)) & 0xffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32))))) & 0xffu))), 0u);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
      return;
/* COW_LIFTED END */
}
