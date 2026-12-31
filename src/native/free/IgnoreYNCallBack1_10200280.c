/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IgnoreYNCallBack1_10200280.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "gcFriendReRegist_100e6a60.h"
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendSearchPolIdHn_100e6c70.h"

void IgnoreYNCallBack1(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = gcFriendSearchPolIdHn(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld8(XI_PTR(unsigned char *, param_1) + (60)), (*out_eax), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx);
      if (iVar2 == 0) {
        cVar1 = gcFriendRegist((uint32_t)(xi_ld32((uint32_t)(param_1 + 4u * (uint32_t)(1)))), (uint32_t)(xi_ld8((uint32_t)(param_1 + 4u * (uint32_t)(0xf)))), param_1 + 4u * (uint32_t)(4), 1, 0, (uint32_t)(xi_ld32((uint32_t)param_1)), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_ecx, out_edx);
      }
      else {
        cVar1 = gcFriendReRegist(XI_CAST(unsigned char *, (*out_ecx)), 1, 0, iVar2, (*out_edx), 0u, (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx);
      }
      if (cVar1 != '\0') {
        CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), (*out_edx), (*out_eax), 24u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), 24u, 0u, 0u, out_eax, out_edx);
      }
      return;
/* COW_LIFTED END */
}
