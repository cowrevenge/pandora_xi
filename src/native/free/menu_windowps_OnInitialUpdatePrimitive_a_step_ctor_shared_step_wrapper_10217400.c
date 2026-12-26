/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper_10217400.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(param_1, param_1, out_eax, &pnx_callee_ebx), (*out_eax));
      xi_st8(XI_PTR(unsigned char *, param_1) + (14), (uint8_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (15), (uint8_t)(param_3));
      xi_st8(XI_PTR(unsigned char *, param_1) + (16), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
