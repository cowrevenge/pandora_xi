/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step_101e1cd0.h"

void YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = (uint32_t)(param_1 + 4);
      iVar2 = 0;
      while ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0 || (xi_ld32(XI_PTR(unsigned char *, piVar1) + (32)) != param_2))) {
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 4u * (uint32_t)(9);
        if (9 < iVar2) {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
      }
      *out_eax = (uint32_t)(piVar1); return;
/* COW_LIFTED END */
}
