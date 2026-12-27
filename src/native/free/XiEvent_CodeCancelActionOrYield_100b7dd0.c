/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiEvent_CodeCancelActionOrYield(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (300)) >> 1 & 1) != 0) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
        (XiAtelBuff_TurnCancel((*out_ecx), in_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
