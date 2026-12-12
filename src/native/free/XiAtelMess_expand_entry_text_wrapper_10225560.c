/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "menu_abisortw_fn_10225680_10225680.h"

void XiAtelMess_expand_entry_text_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (100)) == 0) || (xi_ld32(XI_PTR(unsigned char *, param_1) + (104)) == 0)) {
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
      iVar1 = (menu_abisortw_fn_10225680(XI_CAST(uint32_t *, param_1), param_2, 0u, 0u, &pnx_callee_eax), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0x1033c060u); return;
      }
      puVar2 = (uint32_t)((uint32_t (*)(uint32_t))(uintptr_t)0x101c8450u)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (2)));
      *out_eax = (uint32_t)(puVar2); return;
/* COW_LIFTED END */
}
