/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemTrackAdd_10289ad0.h"
#include "SqopTrack_Reset_10289b60.h"
#include "sq_debug_printf_102858b0.h"

void sqopSystemTrackAdd(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) < (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))) {
        *out_eax = (uint32_t)(uintptr_t)((SqopTrack_Reset((uint32_t *)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10 + (int32_t)(*(uint32_t *)((char *)(param_1) + 36u)))), 0u));
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)));
        *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(iVar1 + 1);
;
        *out_eax = (uint32_t)(iVar1); return;
      }
      *out_eax = sq_debug_printf(272340460u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
