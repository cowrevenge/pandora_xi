/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ScheduleSample_10260810.h"
#include "CBaseRenderer_ScheduleSample_1025eeb0.h"

void CBaseVideoRenderer_ScheduleSample(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CBaseRenderer_ScheduleSample(0u, XI_CAST(unsigned char *, 0u), param_1, param_2, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
      if (iVar1 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) + 1));
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
