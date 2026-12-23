/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FinishMonsterTechnic_100a9200.h"
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void FinishMonsterTechnic(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent((*out_ecx), &pnx_callee_eax), 0u);
      (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(XI_CAST(struct XiSkeletonActor *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
