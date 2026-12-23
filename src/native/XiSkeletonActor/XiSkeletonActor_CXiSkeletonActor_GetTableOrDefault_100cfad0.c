/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault_100cfad0.h"
#include "CXiSkeletonActor_GetTableEntryByModelKind_100cfb40.h"

void XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)CXiSkeletonActor_GetTableEntryByModelKind(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
      if (puVar1 == (uint32_t)0x0) {
        if ((param_1 != 0) && (param_1 == 1)) {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
        puVar1 = 0x1048a390u;
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
