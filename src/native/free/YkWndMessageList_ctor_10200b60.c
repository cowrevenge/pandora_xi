/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_ctor_10200b60.h"
#include "Yk_InitBase_101f67c0.h"

void YkWndMessageList_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    Yk_InitBase(XI_CAST(unsigned char *, param_1), 0, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033ac28u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (100), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
