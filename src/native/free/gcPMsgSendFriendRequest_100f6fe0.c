/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgSendFriendRequest_100f6fe0.h"
#include "FFMsg_MsgOperation_InitFriendRequestOperation_100f2450.h"

void gcPMsgSendFriendRequest(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) == 0) {
        *out_eax = (uint32_t)(2); return;
      }
      uVar1 = FFMsg_MsgOperation_InitFriendRequestOperation(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, param_4, param_5, param_6, param_7, (pnx_esp - 0x20u));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
