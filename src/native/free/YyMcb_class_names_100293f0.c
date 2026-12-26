/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100293f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YyMcb_class_names_100293f0.h"
#include "YmExMcb_CreateMcb_10029450.h"

void YyMcb_class_names(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104570b4u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmExMcb_CreateMcb((XI_GLOBAL(uint32_t, 0x104570b4u)), 0x103514c8u, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (YmExMcb_CreateMcb((XI_GLOBAL(uint32_t, 0x104570bcu)), 0x103514bcu, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (YmExMcb_CreateMcb((XI_GLOBAL(uint32_t, 0x104570c4u)), 0x103514a4, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (YmExMcb_CreateMcb((XI_GLOBAL(uint32_t, 0x104570ccu)), 0x103514b0, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (YmExMcb_CreateMcb((XI_GLOBAL(uint32_t, 0x104570d4u)), 0x10351498u, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
