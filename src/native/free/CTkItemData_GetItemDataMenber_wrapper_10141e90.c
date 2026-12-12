/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_wrapper_10141e90.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"

void CTkItemData_GetItemDataMenber_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(0u, 0u, 0u, &pnx_callee_eax), 0u);
      if (0 < iVar1) {
        iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(iVar1);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (5432))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
