/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f16f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_FRIEND_AddNormal_100f16f0.h"
#include "POL_PossibleCheck_100f1410.h"
#include "sqPlayOnlineAddFriendList_1031004f.h"

void POL_FRIEND_AddNormal(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = POL_PossibleCheck(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar2 = (sqPlayOnlineAddFriendList(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
