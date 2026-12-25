/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_dtor_1020b940.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuName_dtor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033b708u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        *out_eax = (YkWndSearchMenuName_DisableEdit(param_1, 0u, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      *out_eax = (CTkObject_dtor(), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = operator_delete(param_1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
