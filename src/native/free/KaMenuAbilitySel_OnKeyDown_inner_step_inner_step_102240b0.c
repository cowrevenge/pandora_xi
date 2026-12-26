/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102240b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_OnKeyDown_inner_step_inner_step_102240b0.h"

void KaMenuAbilitySel_OnKeyDown_inner_step_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
*out_ebp = (XI_GLOBAL(uint32_t, 0x1066714cu));
*out_edx = 0u;
*out_esi = 0u;
*out_eax = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    iVar2 = (XI_GLOBAL(uint32_t, 0x1066714cu));
      iVar3 = 0;
      iVar4 = 0;
      if (0 < param_3) {
        iVar5 = 0x160;
        do {
          if ((((param_2 == 0) ||
               (xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, iVar5 + (XI_GLOBAL(uint32_t, 0x10667150u)))) * 0x30 + 2 + iVar2)) == param_2)) &&
              (-1 < iVar3)) &&
             ((((int32_t)(iVar3) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 68u)))) &&
              (piVar1 = (uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)) + iVar3 * 8), piVar1 != (uint32_t)0x0)))) {
            xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(iVar4));
            iVar3 = iVar3 + 1;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 2;
        } while (iVar4 < param_3);
      }
      return;
/* COW_LIFTED END */
}
