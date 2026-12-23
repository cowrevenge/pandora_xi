/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"

void JobPointCategoryMenuSubA_do_get_entry_thunk(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint16_t uVar2;
    int iVar3;
    uint32_t puVar4;
    iVar3 = pnx_gcall_at(pnx_esp, 0x10161760u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10578448u))), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_ebx));
      if (iVar3 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      puVar4 = (uint32_t)(CTkMenuMng_fn_101617a0(&pnx_callee_eax), 0u);
      if (puVar4 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, iVar3) + (3)) <= xi_ld8(XI_PTR(unsigned char *, puVar4 + param_1 + 4))) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = (JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(puVar4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = CTkMenuMng_fn_101617b0(param_1, (*out_eax));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar2 <= xi_ld16(XI_PTR(unsigned char *, puVar4) + (0))) & 0xffu)); return;
/* COW_LIFTED END */
}
