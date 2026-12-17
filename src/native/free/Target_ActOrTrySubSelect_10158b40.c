/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_ActOrTrySubSelect_10158b40.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "Target_TrySubSelect_10158b00.h"

void Target_ActOrTrySubSelect(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        (Target_TrySubSelect(XI_CAST(uint32_t *, in_ecx), 0u, param_1, in_ecx, in_edx), 0u);
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      CTkInputCtrl_LockTarget(0u, XI_CAST(unsigned char *, 0u), in_ecx, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_fswx, param_1, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
