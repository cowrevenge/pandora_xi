/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aafb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMenuDrawInit_101aafb0.h"
#include "FsMenuDrawInit_step_gcConfFlagGet_101ab030.h"
#include "FsMenuDrawInit_step_gcConfFlagGet_a_101aafe0.h"

void FsMenuDrawInit(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0x14) {
        if (param_2 == 0) {
          *out_eax = (FsMenuDrawInit_step_gcConfFlagGet(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(1); return;
        }
        *out_eax = (FsMenuDrawInit_step_gcConfFlagGet_a(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
