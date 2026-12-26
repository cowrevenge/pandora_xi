/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_InitCloneFromSource_10047c30.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoGeneratorClone_InitCloneFromSource(uint32_t param_1, uint32_t *param_2, uint32_t in_ebx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edx = (*out_ecx);
*out_ecx = 20u;
*out_eax = 0u;
*out_edi = in_ebx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    puVar2 = (uint32_t)(param_1 + 0x70);
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)((*(uint32_t *)((char *)(param_2) + 8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)((*(uint32_t *)((char *)(param_2) + 12u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)((*(uint32_t *)((char *)(param_2) + 16u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)((*(uint32_t *)((char *)(param_2) + 20u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)((*(uint32_t *)((char *)(param_2) + 24u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)((*(uint32_t *)((char *)(param_2) + 28u))));
    puVar2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_2) + 4u * (uint32_t)(0x18));
      puVar3 = (uint32_t)(param_1 + 0xc0);
      for (iVar1 = (((uint32_t)(*(uint32_t *)((char *)(param_2) + 4u)) >> 7 & 0x7ffff) - 6 & 0xfffffff) << 2; iVar1 != 0;
          iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = (uint32_t)((int)puVar2 + 1);
        puVar3 = (uint32_t)((int)puVar3 + 1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)((*(uint32_t *)((char *)(param_2) + 32u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)((*(uint32_t *)((char *)(param_2) + 36u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)((*(uint32_t *)((char *)(param_2) + 44u))));
      (YmAttachments_fn_1003b640(((*out_edx) + 48u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
