/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwReleaseDemo_10245b80.h"
#include "ThreadPool_Shutdown_10039550.h"

void IwReleaseDemo(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10669098u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ThreadPool_Shutdown(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      if (((XI_GLOBAL(uint32_t, 0x106690a4u)) != 0) && ((XI_GLOBAL(uint32_t, 0x10669098u)) != (uint32_t)0x0)) {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10669098u)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        XI_GLOBAL(uint32_t, 0x10669098u) = (uint32_t)((uint32_t)0x0);
;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x106690a4u))); return;
/* COW_LIFTED END */
}
