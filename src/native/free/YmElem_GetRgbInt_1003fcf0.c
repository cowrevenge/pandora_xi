/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"

void YmElem_GetRgbInt(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar2;
    uint32_t uVar3;
    bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (48)) & 0xf;
      if (4 < bVar1) {
        if (bVar1 < 7) {
          iVar2 = (YmScheduler_fn_1003fce0(param_1, &pnx_callee_eax), 0u);
          uVar3 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, (*out_ecx)) + (53)) + (uint32_t)xi_ld8(XI_PTR(unsigned char *, (*out_ecx)) + (52));
          if ((uVar3 & 3) == 0) {
            *out_eax = (uint32_t)(iVar2 + uVar3 * 2); return;
          }
          *out_eax = (uint32_t)(iVar2 + 6 + (uVar3 - (uVar3 & 3)) * 2); return;
        }
        if (bVar1 == 7) {
          iVar2 = (YmScheduler_fn_1003fce0((*out_ecx), &pnx_callee_eax), 0u);
          if (xi_ld8(XI_PTR(unsigned char *, (*out_ecx)) + (52)) == 0) {
            *out_eax = (uint32_t)(iVar2); return;
          }
          uVar3 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, (*out_ecx)) + (53)) + (uint32_t)xi_ld8(XI_PTR(unsigned char *, (*out_ecx)) + (52));
          if ((uVar3 & 3) == 0) {
            *out_eax = (uint32_t)(iVar2 + uVar3 * 2); return;
          }
          *out_eax = (uint32_t)(iVar2 + 6 + (uVar3 - (uVar3 & 3)) * 2); return;
        }
      }
      *out_eax = (uint32_t)(param_1 + 0x40); return;
/* COW_LIFTED END */
}
