/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_101f9760.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos_101f97a0.h"

void YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uint32_t uVar2;
    uVar2 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(XI_CAST(unsigned char *, param_1), 0u, in_ebx, in_edi, 1u, in_ebx, (pnx_esp - 0x14u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      uVar1 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(XI_CAST(unsigned char *, param_1), uVar2, param_2, param_3, 0, in_ebx, (pnx_esp - 0x14u), uVar2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st8(XI_PTR(unsigned char *, param_1) + (161), (uint8_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1716))));
      return;
/* COW_LIFTED END */
}
