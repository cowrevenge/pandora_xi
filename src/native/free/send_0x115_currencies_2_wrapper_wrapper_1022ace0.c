/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ace0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"
#include "send_0x115_currencies_2_wrapper_10099630.h"

void send_0x115_currencies_2_wrapper_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (138)) == '\0') {
        if (xi_ld8(XI_PTR(unsigned char *, param_1) + (140)) == '\0') {
          (send_0x115_currencies_2_wrapper(270704784u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
          xi_st8(XI_PTR(unsigned char *, param_1) + (140), (uint8_t)(0x1e));
          return;
        }
        xi_st8(XI_PTR(unsigned char *, param_1) + (140), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (140)) + -1));
      }
      return;
/* COW_LIFTED END */
}
