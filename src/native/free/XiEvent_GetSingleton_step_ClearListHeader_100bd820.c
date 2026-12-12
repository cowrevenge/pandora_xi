/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "DmsgCodeNode_compute_indirect_10259e90.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"

void XiEvent_GetSingleton_step_ClearListHeader(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      (DmsgCodeNode_compute_indirect(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x708))), 0u);
      (DmsgText_ClearListHeader(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x714))), 0u);
      (DmsgText_ClearHead(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x720))), 0u);
      (TargetMenu_LoadMessageSetByState_shared_step_c((uint32_t)((int)param_1 + 0x72c), 0u, 0u, 0u, &pnx_callee_eax), 0u);
      (TargetMenu_LoadMessageSetByState_shared_step_a((uint32_t)((int)param_1 + 0x754), 0u, 0u, 0u, &pnx_callee_eax), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
      ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
      ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
      ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(55474u);
      uVar1 = Scene_GetTableValue(28u, 0u, 0u, &pnx_callee_edx);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(uVar1);
      uVar1 = Scene_GetTableValue(34u, 0u, 0u, &pnx_callee_edx);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(uVar1);
      uVar1 = Scene_GetTableValue(27u, 0u, 0u, &pnx_callee_edx);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(uVar1);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
