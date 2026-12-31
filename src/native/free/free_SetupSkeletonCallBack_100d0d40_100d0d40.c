/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"
#include "XiActor_SetModel_10085010.h"
#include "XiSkeletonActor_XiSkeletonActor_SetSkeleton_100cf750.h"

void free_SetupSkeletonCallBack_100d0d40(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = param_3;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_3 == (*(uint32_t *)((char *)(param_1) + 2540u))) && (param_2 != 0)) {
        (XiActor_SetModel(XI_CAST(uint32_t *, in_esi), param_2), 0u);
        XiSkeletonActor_XiSkeletonActor_SetSkeleton(XI_CAST(struct XiSkeletonActor *, in_esi), param_2, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x10u), param_2, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      }
      return;
/* COW_LIFTED END */
}
