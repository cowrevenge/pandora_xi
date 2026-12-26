/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_ctor_base_10018c50.h"
#include "CXiOpening_clear_state_10018ce0.h"

void CXiOpening_ctor_base(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_ecx = 6u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329fe0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      puVar2 = param_1;
      for (iVar1 = 6; puVar2 = puVar2 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
      }
      (CXiOpening_clear_state(XI_CAST(unsigned char *, param_1), out_eax, &pnx_callee_ecx), (*out_eax));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
