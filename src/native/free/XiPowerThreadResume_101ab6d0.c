/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPowerThreadResume_101ab6d0.h"
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "FsConfig_fn_101953c0_101953c0.h"
#include "FsConfig_load_tig_101953a0.h"
#include "TextInputFiles_ResetConfigReturn1_10195220.h"

void XiPowerThreadResume(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10578158u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsBufferedLog_flush_all_pages(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x10578158u)), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx);
      FsBufferedLog_flush_all_pages(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x10578158u)), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx);
      (TextInputFiles_ResetConfigReturn1((*out_ecx), (pnx_esp - 0x4u), out_eax, out_edx), (*out_eax));
      (FsConfig_fn_101953c0(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (FsConfig_load_tig((*out_ecx), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))) + (8), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
