/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply2_OnCreate_10200550.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFriendRegistPossibleCheck_100e68a0.h"

void YkWndMessageReply2_OnCreate(uint32_t *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)(gcFriendRegistPossibleCheck(0u, (*out_ecx), (uint32_t)(xi_ld8((uint32_t)(param_1 + 0x5c))), 1, (uint32_t)(xi_ld32((uint32_t)(param_1 + 0x20))), (uint32_t)(xi_ld32((uint32_t)(param_1 + 0x24))), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
      if (iVar1 < 0) {
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 3u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      }
      return;
/* COW_LIFTED END */
}
