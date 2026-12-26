/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_DeleteMessage_100f5500.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageDeleteCheck_10310401.h"
#include "sqPlayOnlineMessageDelete_103103f6.h"

void FFMsg_MsgOperation__PMsg_DeleteMessage(uint32_t *param_1, uint32_t param_2, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    switch(param_2) {
      case 0:
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 160u)));
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0xffffffff);
;
        break;
      case 1:
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
        if (-1 < iVar2) {
          iVar2 = (sqPlayOnlineMessageDeleteCheck(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
          if (iVar2 == 0) {
            *out_eax = (uint32_t)(0x16); return;
          }
          if (iVar2 < 0) {
            *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar2);
;
            *out_eax = (uint32_t)(5); return;
          }
          *out_eax = (uint32_t)(0x17); return;
        }
        *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(uintptr_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 16u)) + 1);
;
        if (0x3c < (*(uint16_t *)((char *)(param_1) + 16u))) {
          *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar2);
;
          *out_eax = (uint32_t)(5); return;
        }
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 160u)));
        break;
      case 2:
        if (((int32_t)(-1) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u))))) {
          (sqPlayOnlineMessageAbort(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0xffffffff);
;
        }
        *out_eax = (uint32_t)(6); return;
      case 3:
        *out_eax = (uint32_t)(3); return;
      default:
        *out_eax = (uint32_t)(0x15); return;
      }
      uVar1 = (sqPlayOnlineMessageDelete(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uVar1);
;
      *out_eax = (uint32_t)(0x16); return;
/* COW_LIFTED END */
}
