/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_send_own_list_request_100dfba0.h"
#include "RecvClose_100df930.h"
#include "auction_send_and_close_shared_step_100dfa80.h"
#include "send_0x04E_auc_100df8e0.h"

void auction_send_own_list_request(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((-1 < param_1) && (param_1 < 8)) {
        iVar1 = send_0x04E_auc(13u, 0u, &pnx_callee_ecx);
        if (iVar1 != 0) {
          *out_eax = (auction_send_and_close_shared_step(in_ebx), 0u);
          xi_st8(XI_PTR(unsigned char *, iVar1) + (5), (uint8_t)((char)param_1));
          *out_eax = (RecvClose(iVar1, 0, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
