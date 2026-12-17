/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_send_0x04E_auc_100df950.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

void send_do_send_0x04E_auc(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = send_0x04E_auc(in_eax, 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      (RecvClose(iVar1, 0, in_ecx, in_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
