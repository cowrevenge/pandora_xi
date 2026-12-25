/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDancerActor_Construct_100ab700.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void CXiDancerActor_Construct(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CXiSkeletonActor_Constructor_1Arg(param_1, 0, 0u, in_ebx, in_edi, in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (XiActor_CXiActor_Construct((param_1 + 2572u), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032f4f0u));
      *out_eax = (XiDancerActor_CXiDancerActor_InitBind(XI_CAST(struct XiDancerActor *, param_1), param_2, param_3, param_4, param_5, param_5, &pnx_callee_edx), 0u);
      *out_eax = XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, 0u), param_1, 0xffffffff, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
