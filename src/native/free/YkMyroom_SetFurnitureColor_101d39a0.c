/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d39a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_SetFurnitureColor_101d39a0.h"
#include "YkFurniture_SetColor_101cea80.h"

void YkMyroom_SetFurnitureColor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    int iVar3;
    piVar2 = (uint32_t)(param_1 + 0x4c);
      iVar1 = 2;
      do {
        iVar3 = 0x51;
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != 0) {
            (YkFurniture_SetColor(XI_CAST(unsigned char *, (*out_ecx)), param_2, in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          }
          piVar2 = piVar2 + 4u * (uint32_t)(1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
