/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_update_camera_and_view_transform_step_Update_1006b270.h"
#include "CameraCache_CacheViewProjection_100441c0.h"

void MainFlow_update_camera_and_view_transform_step_Update(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x1047bfa8u)) != 0) && ((XI_GLOBAL(uint32_t, 0x1047bbb4u)) != 0)) {
        ((uint32_t (*)(void))(uintptr_t)0x10069f90u)();
        ((uint32_t (*)(void))(uintptr_t)0x10044540u)();
        (CameraCache_CacheViewProjection(in_ecx, 0u, 0u, 0u), 0u);
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1006a180u)(0u, 0u, 0u, 0u);
      }
      return;
/* COW_LIFTED END */
}
