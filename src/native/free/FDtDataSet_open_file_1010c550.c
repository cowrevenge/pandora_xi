/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_open_file_1010c550.h"
#include "GNString_fn_10109110_10109110.h"
#include "fn_1031201e_1031201e.h"

void FDtDataSet_open_file(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (GNString_fn_10109110((*out_ecx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      uVar1 = (fn_1031201e(param_2, 0x1036bf68u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4104), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (4110), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4100), (uint32_t)(param_1 + 4u * (uint32_t)(1)));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
