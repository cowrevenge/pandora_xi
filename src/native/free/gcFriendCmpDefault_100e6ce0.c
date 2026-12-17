/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendCmpDefault_100e6ce0.h"
#include "gcFriendAutoReplyCheck_100e7710.h"
#include "gcFriendBlackCheck_100e7600.h"
#include "gcFriendCmpDefault_inner_step_100e6fc0.h"
#include "gcFriendOnlineCheck_100e76e0.h"
#include "gcFriendRealCheck_100e76a0.h"

void gcFriendCmpDefault(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    cVar1 = (gcFriendBlackCheck(XI_CAST(uint32_t *, in_ebx), &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = (gcFriendRealCheck(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          uVar3 = 3;
        }
        else {
          cVar1 = (gcFriendAutoReplyCheck(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
          if (cVar1 == '\0') {
            cVar1 = (gcFriendOnlineCheck(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
            uVar3 = (uint32_t)(cVar1 == '\0');
          }
          else {
            uVar3 = 2;
          }
        }
      }
      else {
        uVar3 = 4;
      }
      cVar1 = (gcFriendBlackCheck(XI_CAST(uint32_t *, param_2), &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = (gcFriendRealCheck(XI_CAST(uint32_t *, param_2), &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          uVar2 = 3;
        }
        else {
          cVar1 = (gcFriendAutoReplyCheck(XI_CAST(uint32_t *, param_2), &pnx_callee_eax), 0u);
          if (cVar1 == '\0') {
            cVar1 = (gcFriendOnlineCheck(XI_CAST(uint32_t *, param_2), &pnx_callee_eax), 0u);
            uVar2 = (uint32_t)(cVar1 == '\0');
          }
          else {
            uVar2 = 2;
          }
        }
      }
      else {
        uVar2 = 4;
      }
      iVar4 = uVar3 - uVar2;
      if (iVar4 == 0) {
        iVar4 = gcFriendCmpDefault_inner_step(param_1, param_2, 0u, in_edx);
      }
      *out_eax = (uint32_t)(iVar4); return;
/* COW_LIFTED END */
}
