/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_ctor_with_buff_100d7200.h"
#include "CXiSkeletonActor_Constructor_4Arg_100c5880.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"

void XiSkeletonActor_XiSkeletonActor_ctor_with_buff(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_5;
*out_edx = param_3;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CXiSkeletonActor_Constructor_4Arg(0u, XI_CAST(unsigned char *, in_esi), param_5, param_2, param_3, param_4, param_5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_esi, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103313e8u));
      (XiSkeletonActor2_clear_look_state(in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
