/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101911a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_resetMode_101911a0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"

void FsCSKLogic_resetMode(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 274864184u), 0x10379908u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
    uVar2 = (uint32_t)(uintptr_t)((uint32_t)((int8_t)(*(uint8_t *)((char *)(param_1) + 28u)) != '\x01'));
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uVar2);
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(uVar2);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(2);
;
      return;
/* COW_LIFTED END */
}
