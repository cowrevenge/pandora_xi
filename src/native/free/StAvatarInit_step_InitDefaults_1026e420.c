/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarInit_step_InitDefaults_1026e420.h"
#include "Chn_InitDefaults_1027e080.h"

void StAvatarInit_step_InitDefaults(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x1099aeb8u) = (uint32_t)(1);
;
      XI_GLOBAL(uint32_t, 0x1099aebcu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aec0u) = (uint32_t)(0xffffffff);
;
      XI_GLOBAL(uint32_t, 0x1099aec4u) = (uint32_t)(0xffffffff);
;
      (Chn_InitDefaults(0x1099aee0u, (pnx_esp - 0x8u), 0x1099aee0u), 0u);
      XI_GLOBAL(uint32_t, 0x1099aec8u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aed0u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aed4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1099aedcu) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
