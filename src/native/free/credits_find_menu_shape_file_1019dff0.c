/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019dff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_find_menu_shape_file_1019dff0.h"
#include "ShapeMng_FindShape_10120450.h"

void credits_find_menu_shape_file(uint32_t *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t pcVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) == 0) {
        pcVar2 = 0x1037a840u;
      }
      else {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 1) goto L_1019e01c;
        pcVar2 = 0x1037a854u;
      }
      uVar1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 273554424u), pcVar2, in_eax, 0u, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uVar1);
;
    L_1019e01c:
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)) != 0) * 2 + -1)); return;
/* COW_LIFTED END */
}
