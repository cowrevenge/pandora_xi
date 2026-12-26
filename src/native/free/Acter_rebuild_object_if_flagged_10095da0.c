/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_rebuild_object_if_flagged_10095da0.h"
#include "XiAtelBuff_ObjectNew_1008f740.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_rebuild_object_if_flagged(uint32_t *param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint8_t *)((char *)(param_1) + 300u)) & 1) != 0) {
        *out_eax = (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, in_esi), (*out_edx), in_esi, (pnx_esp - 0x4u), out_edx), 0u);
        *out_eax = (XiAtelBuff_ObjectNew(0u, XI_CAST(unsigned char *, 0u), in_esi, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        *(uint32_t *)((char *)(param_1) + 300u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 300u)) & 0xfffffffe);
;
      }
      return;
/* COW_LIFTED END */
}
