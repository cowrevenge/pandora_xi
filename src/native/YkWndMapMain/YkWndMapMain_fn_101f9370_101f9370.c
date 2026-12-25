/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "operator_delete_10311bf0.h"

void YkWndMapMain_fn_101f9370(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st16(XI_PTR(unsigned char *, param_1) + (1728), (uint16_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1730), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1720), (uint32_t)(0));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (1716)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (1716)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (1716), (uint32_t)(0));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (1724)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (1724)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (1724), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
