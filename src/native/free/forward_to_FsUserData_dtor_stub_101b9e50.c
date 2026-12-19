/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_FsUserData_dtor_stub_101b9e50.h"
#include "FsUserData_dtor_101b9a00.h"

void forward_to_FsUserData_dtor_stub(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10337b24u);
;
    pnx_tail_101b9a00_101b9e50((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, (*out_ecx))));
    return;
      return;
/* COW_LIFTED END */
}
