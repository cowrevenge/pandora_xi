/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CTkTrade_OnTargetLost_10151bc0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_CTkTrade_OnTargetLost(uint32_t *param_1, uint32_t esi, uint32_t in_eax, uint32_t in_ecx, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 112u)) == 0) && ((*(uint32_t *)((char *)(param_1) + 120u)) == 0)) {
        return 0;
      }
      CTkTrade_TradeCancel(XI_CAST(unsigned char *, in_ecx), in_eax, &pnx_callee_eax);
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
      return CTkTrade_RequestExitTradeMode((*out_edx), &pnx_callee_edx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
