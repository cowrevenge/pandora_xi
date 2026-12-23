/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10186d60_10186d60.h"
#include "XiDoorActor_ActivateEntModel_inner_step_step_FindInScope_10044800.h"

void VCalibrate2_fn_10186d60(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    int iVar3;
    iVar3 = 0;
      piVar2 = (uint32_t)(param_1 + 0xb4);
      while (((xi_ld32(XI_PTR(unsigned char *, piVar2) + (-84)) == 0 || (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == 0)) ||
             (iVar1 = XiDoorActor_ActivateEntModel_inner_step_step_FindInScope(xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)), param_2, param_3, (pnx_esp - 0x10u), param_2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), iVar1 == 0))) {
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 4u * (uint32_t)(0x1e);
        if (1 < iVar3) {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
