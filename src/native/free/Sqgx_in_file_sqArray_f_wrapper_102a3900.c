/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqArray_f_wrapper_102a3900.h"
#include "Sqgx_in_file_sqArray_f_102a3aa0.h"

void Sqgx_in_file_sqArray_f_wrapper(uint32_t *param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_edi, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    (Sqgx_in_file_sqArray_f(XI_CAST(uint32_t *, in_edi), in_eax, in_eax, 0u, 0u, (*out_ecx), in_edi, (*out_edx), 0u), 0u);
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_2) + 28u)));
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(iVar1);
;
    puVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 32u)));
    puVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u)));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
