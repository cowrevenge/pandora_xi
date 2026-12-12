/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPowerThreadResume_101ab6d0.h"
#include "FsConfig_fn_101953c0_101953c0.h"
#include "FsConfig_load_tig_101953a0.h"

void XiPowerThreadResume(uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x1018eb00u)();
      ((uint32_t (*)(void))(uintptr_t)0x1018eb00u)();
      ((uint32_t (*)(void))(uintptr_t)0x10195220u)();
      (FsConfig_fn_101953c0(0u, 0u, 0u, &pnx_callee_eax), 0u);
      (FsConfig_load_tig(in_ecx, 0u, 0u), 0u);
      if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))) + (8), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
