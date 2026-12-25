/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100569d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_CopyHeaderAndBodyThenReset_100569d0.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoResource_CopyHeaderAndBodyThenReset(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edx = param_2;
*out_eax = (*out_ecx);
*out_esi = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
      *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
      *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (16)));
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (20)));
;
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (24)));
;
      *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (28)));
;
      puVar2 = param_2 + 4u * (uint32_t)(8);
    puVar3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_1) + 0x70));
      for (iVar1 = (((uint32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (4)) >> 7 & 0x7ffff) - 2 & 0xfffffff) << 2; iVar1 != 0;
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
      (YmAttachments_fn_1003b640(((*out_eax) + 48u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
