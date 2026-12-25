/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_close_and_free_1006b820.h"
#include "fn_10311f70_10311f70.h"
#include "operator_delete_10311bf0.h"

void script_file_close_and_free(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) != 0) {
        *out_eax = fn_10311f70(XI_CAST(unsigned char *, param_1), (*out_eax), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
        *out_eax = operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
