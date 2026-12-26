/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowInit_10251d60.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"

void StMemWindowInit(uint32_t *param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_edi = 0u;
*out_eax = (uint32_t)(31u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(1);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(1);
;
      uVar1 = StMemWindowDraw_do_FindArena(XI_CAST(unsigned char *, (*out_ecx)), in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx);
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uVar1);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(10);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(10);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(0x1f);
;
      *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0x1f);
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(0xf);
;
      return;
/* COW_LIFTED END */
}
