/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#include "SqmoChannelMotion_Create_10295e90.h"

void SqChannelMotion_CreateWithOwner(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqmoChannelMotion_Create((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (40), (uint32_t)(uintptr_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)((*(uint32_t *)((char *)(param_1) + 32u))));
      return;
/* COW_LIFTED END */
}
