/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqop_do_ReturnZero_wrapper_1029b550.h"
#include "sqop_do_ReturnZero_102895d0.h"

void sqop_do_ReturnZero_wrapper(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), param_2, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      iVar1 = 2;
      do {
        param_1 = param_1 + 4u * (uint32_t)(1);
        *out_eax = sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), param_2, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
