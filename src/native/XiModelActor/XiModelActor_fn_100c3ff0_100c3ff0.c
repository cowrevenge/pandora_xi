/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c3ff0_100c3ff0.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c3ff0(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))));
        (XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, (*out_ecx)), in_eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *(uint32_t *)((char *)(param_1) + 1844u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 1848u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      *(uint32_t *)((char *)(param_1) + 1852u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
      *(uint32_t *)((char *)(param_1) + 1856u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
      fn_10026e90((uint32_t)(uintptr_t)(param_1 + 0x34), param_2, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
