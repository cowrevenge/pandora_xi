/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "menu_abisortw_fn_10225680_10225680.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t uVar3;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (48));
      if (((iVar2 < 0) || (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (68))) <= (int32_t)(iVar2)))) ||
         (puVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + iVar2 * 8), puVar1 == (uint32_t)0x0)) {
        *out_eax = (uint32_t)(0); return;
      }
      menu_abisortw_fn_10225680(XI_CAST(uint32_t *, param_1), xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)), &pnx_callee_eax, &pnx_callee_edx);
      uVar3 = pnx_callee_eax;
      *out_eax = (uint32_t)(uVar3); return;
/* COW_LIFTED END */
}
