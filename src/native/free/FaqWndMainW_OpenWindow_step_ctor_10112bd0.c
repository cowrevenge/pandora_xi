/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_OpenWindow_step_ctor_10112bd0.h"
#include "FDtBrowser_ctor_1010a290.h"

void FaqWndMainW_OpenWindow_step_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_3;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FDtBrowser_ctor(in_esi, param_2, param_3, 0, 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332f50u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2304), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2292), (uint32_t)(0x16b5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2296), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2300), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
