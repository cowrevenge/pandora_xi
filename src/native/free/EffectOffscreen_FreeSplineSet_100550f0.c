/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100550f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "YmSpline_dtor_100634a0.h"

void EffectOffscreen_FreeSplineSet(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u)));
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      if (iVar1 != 0) {
        *out_eax = (YmSpline_dtor(XI_CAST(uint32_t *, (in_esi + 84u)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (YmSpline_dtor(XI_CAST(uint32_t *, (in_esi + 44u)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (YmSpline_dtor(XI_CAST(uint32_t *, (in_esi + 4u)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_esi));
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
