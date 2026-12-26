/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus_1019bc30.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)) != 0) {
        iVar1 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), param_2, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        if (iVar1 == 5) {
          (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 0xb, param_2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
      }
      return;
/* COW_LIFTED END */
}
