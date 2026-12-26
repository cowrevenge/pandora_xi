/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba350.h"

void YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10662db8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10662db8u)) == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar1 = sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, in_cf, in_df, (*out_eax), in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
