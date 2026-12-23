/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddMark_iiff(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    param_3 = param_3 + param_2 * 10;
      xi_st8(XI_PTR(unsigned char *, param_1 + 0x6e8 + param_3 * 0x16), (uint8_t)(0));
      pbVar1 = (uint32_t)(param_3 * 0x20 + 0x174 + param_1);
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) & 0x7f));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2628), (uint8_t)(1));
      (YkWndMapMain_SetKind(XI_CAST(unsigned char *, param_1), 0u, param_2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
