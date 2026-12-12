/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"

void JobPointCategoryMenuSubA_do_get_entry_thunk_a(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10161760u)(in_edi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar2 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), 0u);
      if (iVar2 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, iVar1) + (3)) <= xi_ld8(XI_PTR(unsigned char *, iVar2 + 4 + param_1))) & 0xffu)); return;
/* COW_LIFTED END */
}
