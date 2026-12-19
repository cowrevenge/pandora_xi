/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_deleting_dtor_inner_step_10208570.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlPlntSubC_deleting_dtor_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033b28cu));
      (YkWndItemCtrlPlntSubC_build_plant_title_shared_step(param_1, in_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334178u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
