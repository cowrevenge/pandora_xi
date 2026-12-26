/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_AUTOMOVE_1007e170.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"

void cmdf_COM_AUTOMOVE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = 0x1047d600u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, out_edx);
      if (iVar1 != 0) {
        (XiControlActor_SetAutoRunning(1u, (pnx_esp - 0x8u), 1u, out_edx), 0u);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
