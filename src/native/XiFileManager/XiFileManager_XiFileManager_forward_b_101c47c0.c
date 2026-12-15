/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c47c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_b_101c47c0.h"
#include "XiFileImpl_XiFileImpl_wait_file_delete_101bf640.h"

void XiFileManager_XiFileManager_forward_b(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_101bf640_101c47c0((uint32_t)(uintptr_t)(XI_CAST(struct XiFileImpl *, in_ecx)), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));
    return;
      return;
/* COW_LIFTED END */
}
