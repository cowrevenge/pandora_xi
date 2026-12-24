/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_manager_set_camera_10015100.h"
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.h"

void camera_manager_set_camera(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmDB_SetCamera_P15YmCameraManager(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
