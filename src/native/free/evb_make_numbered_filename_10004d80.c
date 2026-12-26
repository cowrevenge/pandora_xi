/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_make_numbered_filename_10004d80.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10312031_10312031.h"

void evb_make_numbered_filename(uint32_t param_1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10455b08u));
*out_edx = param_1;
*out_ecx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10455b08u)) * 0x104 + 0x103d3cc0;
      fn_10312031(0u, XI_CAST(unsigned char *, iVar1), 0x1034f8d4, 0x1034f8d4, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
      (evb_build_record_dir_path(iVar1, (pnx_esp - 0x8u)), 0u);
      XI_GLOBAL(uint32_t, 0x10455b08u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10455b08u)) + 1);
;
      if (0x3ff < (XI_GLOBAL(uint32_t, 0x10455b08u))) {
        XI_GLOBAL(uint32_t, 0x10455b08u) = (uint32_t)(0);
;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
