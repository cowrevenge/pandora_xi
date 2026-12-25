/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_deleting_dtor_inner_step_10208570.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlPlntSubC_deleting_dtor_inner_step(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033b28cu));
      *out_eax = (YkWndItemCtrlPlntSubC_build_plant_title_shared_step(param_1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334178u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        *out_eax = operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
