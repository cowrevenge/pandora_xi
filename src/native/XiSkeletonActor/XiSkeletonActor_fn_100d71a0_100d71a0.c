/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d71a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100d71a0_100d71a0.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"
#include "XiSkeletonActor_XiSkeletonActor_ctor_alt_100c5560.h"

void XiSkeletonActor_fn_100d71a0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_3;
*out_esi = (*out_ecx);
*out_ecx = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiSkeletonActor_XiSkeletonActor_ctor_alt((*out_ecx), param_2, param_3, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103313e8u));
      (XiSkeletonActor2_clear_look_state(in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
