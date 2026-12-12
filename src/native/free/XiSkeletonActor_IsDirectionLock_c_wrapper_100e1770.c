/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsDirectionLock_c_wrapper_100e1770.h"

void XiSkeletonActor_IsDirectionLock_c_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 0u)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x100d8410u)(in_eax);
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
