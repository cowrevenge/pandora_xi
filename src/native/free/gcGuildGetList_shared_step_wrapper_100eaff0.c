/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildGetList_shared_step_wrapper_100eaff0.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcGuildGetList_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t psVar3;
    iVar1 = gcGuildGetList_shared_step(in_eax, &pnx_callee_edx);
      if (iVar1 != 0) {
        iVar2 = 0;
        if (xi_ld8(XI_PTR(unsigned char *, iVar1) + (1)) != 0) {
          psVar3 = (uint32_t)(iVar1 + 4);
          do {
            if (xi_ld16(XI_PTR(unsigned char *, psVar3) + (0)) == (short)param_2) {
              *out_eax = (uint32_t)(iVar1 + 4 + iVar2 * 8); return;
            }
            iVar2 = iVar2 + 1;
            psVar3 = psVar3 + 2u * (uint32_t)(4);
          } while (iVar2 < (int)(uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (1)));
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
