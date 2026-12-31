/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102148a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a_102148a0.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;

*out_edx = 0u;
*out_esi = 0u;
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xc + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (336)) * 4));
      (game_call_helper_indirect_h_shared_step_inner_step_shared_step(param_1, (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (364)) + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (362)) +
                   (uint32_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (26)) + (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (22)), &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
