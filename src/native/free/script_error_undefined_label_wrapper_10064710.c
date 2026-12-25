/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_error_undefined_label_wrapper_10064710.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void script_error_undefined_label_wrapper(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    *out_eax = (script_error_undefined_label_shared_step(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x100))), 0u);
      *out_eax = script_error_undefined_label(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x10c)), (*out_eax), (*out_ecx), 0u, 0u, &pnx_callee_esi);
      *out_eax = (gcPMsgDbg_ScanMessageCB_return_constant_helper((in_esi + 816u), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (556), (uint32_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x230);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
