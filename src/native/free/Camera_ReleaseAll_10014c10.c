/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_ReleaseAll_10014c10.h"
#include "TargetMenu_ReleaseAll32_10152fa0.h"

void Camera_ReleaseAll(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    ((uint32_t (*)(void))(uintptr_t)0x1019c4f0u)();
      if ((XI_GLOBAL(uint32_t, 0x106693fcu)) != 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10251640u)(0u, 0u, 0u, 0u);
      }
      ((uint32_t (*)(void))(uintptr_t)0x10029b60u)();
      cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10093b70u)();
      if (cVar1 != '\0') {
        ((uint32_t (*)(void))(uintptr_t)0x10014c60u)();
        cVar1 = (TargetMenu_ReleaseAll32(0u, 0u, 0u, &pnx_callee_eax), 0u);
        if (cVar1 != '\0') {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
