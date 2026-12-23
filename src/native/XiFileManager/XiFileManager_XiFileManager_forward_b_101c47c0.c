/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c47c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_b_101c47c0.h"
#include "XiFileImpl_XiFileImpl_wait_file_delete_101bf640.h"

void XiFileManager_XiFileManager_forward_b(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_101bf640_101c47c0((uint32_t)(uintptr_t)(XI_CAST(struct XiFileImpl *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp));
    return;
      return;
/* COW_LIFTED END */
}
