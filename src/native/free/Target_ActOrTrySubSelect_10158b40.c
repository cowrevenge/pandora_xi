/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_ActOrTrySubSelect_10158b40.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "Target_TrySubSelect_10158b00.h"

void Target_ActOrTrySubSelect(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = (Target_TrySubSelect(XI_CAST(uint32_t *, (*out_ecx)), 0u, param_1, (*out_ecx), (*out_edx)), 0u);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = pnx_gcall(0x101587f0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)((*out_ecx)));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
