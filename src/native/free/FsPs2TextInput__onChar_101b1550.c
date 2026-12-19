/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b1550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput__onChar_101b1550.h"
#include "FsTextInput_onChar_101b6810.h"
#include "YmSePlayBeep_10037c50.h"

void FsPs2TextInput__onChar(uint32_t param_1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = FsTextInput_onChar(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_eax, in_df, param_1, in_ebp, in_ebx, in_ecx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, param_1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 < 1) {
        (YmSePlayBeep(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
