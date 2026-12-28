/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_do_IsConnected_10273c00.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"

void SceneRecord_do_IsConnected(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, in_esi), &pnx_callee_eax), pnx_callee_eax);
      if (iVar2 != 0) {
        pnx_gcall(0x1027e4b0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2));
        cVar1 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, (in_esi + 32u)), &pnx_callee_eax), pnx_callee_eax);
        if (cVar1 != '\0') {
          pnx_gcall(0x10285810u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((in_esi + 32u)));
        }
      }
      return;
/* COW_LIFTED END */
}
