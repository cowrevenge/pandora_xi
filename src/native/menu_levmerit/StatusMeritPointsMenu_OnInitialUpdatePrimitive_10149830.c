/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusMeritPointsMenu_OnInitialUpdatePrimitive_10149830.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "player_can_use_item_gate_10097d50.h"

void StatusMeritPointsMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    char cVar1;
    cVar1 = player_can_use_item_gate();
      if (cVar1 != '\0') {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}
