/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "faq_system_restart_10017700.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FDtXiPause_10115200.h"
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "gcPolMessageInit_100f76b0.h"
#include "nt_sys_clear_restart_flags_10017660.h"

void faq_system_restart(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10456a28u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0), (uint32_t)(0xc0));
      (nt_sys_clear_restart_flags(), 0u);
      iVar1 = FDtXiPause();
      if (iVar1 < 0) {
        (ErrorReport_NoOpVarargsA(), 0u);
      }
      gcPolMessageInit((XI_GLOBAL(uint32_t, 0x10456a28u)), (*out_ecx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx);
      NetCellFont_BeginGlobalRequests((XI_GLOBAL(uint32_t, 0x10456a28u)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u));
      XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
