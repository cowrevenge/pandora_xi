/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ctor_v_10089e40.h"
#include "XiAtelBuff_ctor_v_step_input_action_value_get_10089e80.h"

void XiAtelBuff_ctor_v(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_ecx = param_2;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)0x0;
      if (param_2 == 4) {
        XiAtelBuff_ctor_v_step_input_action_value_get(param_1, 4, 0x10487efcu, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx);
        return;
      }
      if (param_2 == 5) {
        puVar1 = 0x10487efdu;
      }
      XiAtelBuff_ctor_v_step_input_action_value_get(param_1, param_2, puVar1, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx);
      return;
/* COW_LIFTED END */
}
