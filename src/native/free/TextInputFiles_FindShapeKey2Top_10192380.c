/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FindShapeKey2Top_10192380.h"
#include "ShapeMng_FindShape_10120450.h"

void TextInputFiles_FindShapeKey2Top(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(param_2);
;
      *(uint8_t *)((char *)(param_1) + 30u) = (uint8_t)(0);
;
      iVar1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 273554424u), 272079192u, param_2, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(iVar1);
;
      *out_eax = (uint32_t)((uint32_t)(iVar1 != 0) * 2 + -1); return;
/* COW_LIFTED END */
}
