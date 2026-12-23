/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void KaBuffEntry_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(param_2));
      (KaBuffData_ctor((*out_ecx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      if (param_3 == 0) {
        param_3 = (menu_sortyn_fn_102225f0(0, &pnx_callee_eax), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_3));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
