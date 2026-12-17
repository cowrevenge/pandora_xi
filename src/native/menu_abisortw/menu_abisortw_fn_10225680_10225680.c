/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10225680_10225680.h"
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"

void menu_abisortw_fn_10225680(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t uVar2;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 100u)));
      if (((puVar1 == (uint32_t)0x0) || ((int32_t)(*(uint32_t *)((char *)(param_1) + 104u)) == 0)) || ((XI_GLOBAL(uint32_t, 0x1066715cu)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar2 = KaMenuAbility_set_list_count_and_cursor_shared_step(param_2, xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)), puVar1 + 4u * (uint32_t)(1), in_edx, &pnx_callee_edx);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
