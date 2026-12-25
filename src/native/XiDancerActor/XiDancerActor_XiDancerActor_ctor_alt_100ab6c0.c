/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"

void XiDancerActor_XiDancerActor_ctor_alt(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CXiSkeletonActor_Constructor_1Arg(param_1, 0, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (XiActor_CXiActor_Construct((param_1 + 2572u), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032f4f0u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
