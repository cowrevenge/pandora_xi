/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage__clear_1018e660.h"
#include "operator_delete_10311bf0.h"

void FsLogPage__clear(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (204)) != 0) {
        operator_delete(in_eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (204), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (212), (uint32_t)(0));
        xi_st16(XI_PTR(unsigned char *, param_1) + (216), (uint16_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (200), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
