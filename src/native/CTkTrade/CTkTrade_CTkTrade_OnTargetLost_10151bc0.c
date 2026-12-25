/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CTkTrade_OnTargetLost_10151bc0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_CTkTrade_OnTargetLost(uint32_t *param_1, uint32_t esi, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 112u)) == 0) && ((*(uint32_t *)((char *)(param_1) + 120u)) == 0)) {
        return 0;
      }
      *out_eax = CTkTrade_TradeCancel(XI_CAST(unsigned char *, in_ecx), (*out_eax), (pnx_esp - 0x8u), &pnx_callee_eax);
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      return CTkTrade_RequestExitTradeMode((*out_edx), pnx_esp, &pnx_callee_edx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
